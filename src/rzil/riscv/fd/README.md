# RISC-V F/D self-checking RzIL tests

Static, libc-free, self-checking RV32/RV64 programs for the F and D extensions,
emulated by rizin's RzIL (`aez*` commands). The ELFs are in `elf/riscv/fd/` at the
root of this repository; this directory holds their sources and build scripts.

| | Upstream | Programs | Expected values |
|---|---|---|---|
| `riscv-tests/` | [riscv-tests](https://github.com/riscv-software-src/riscv-tests) `isa/rv{32,64}u{f,d}` at `1b3f8bd665d79e5985753a558dae4e3718e2edc8` | 44 | hand-written upstream, inline in each test |
| `act/` | [riscv-arch-test](https://github.com/riscv-non-isa/riscv-arch-test) (ACT) `tests/rv{32,64}i/{F,D}` at `5f2316340208045b659ffbdb3990dfc3e677bbd6` | 386 (~386k checks) | recorded on QEMU user mode |

Every program is built with `-march=rv{32,64}imafd_zicsr` (no C extension), uses no
stack and no libc, starts at `_start`, zeroes every integer and FP register and
`fcsr`, and stops on a fixed label right before a Linux `exit` ecall. So the
programs also run under `qemu-riscv32` / `qemu-riscv64`, where exit status 0 means pass.

## Running under rizin

```
e io.cache=1
e rzil.step.events.halt_on_exc=none
s entry0
aezi
aezsu loc.rvtest_exit     # riscv-tests; ACT: aezsu loc.act_exit
ar a0
```

`rzil.step.events.halt_on_exc=none` is required. RISC-V FP exceptions never trap;
they only set `fflags`, but the default (`div0,fp_invalid_op`) halts the VM on the
first invalid-operation event.

* riscv-tests: `a0 == 0` means pass; otherwise `gp` is the first failing test
  number (`TESTNUM` in the `.S` source) and `a0 = gp*2+1`.
* ACT: `a2` is the number of failing checks (0 means pass), `a1` is the first
  failing check + 1, and `a0 = (a2 != 0)`. Each check owns one 8-byte slot of
  `obj.act_signature`, numbered in source order (`RVTEST_SIGUPD_F` takes two slots,
  value then `fflags`; `RVTEST_SIGUPD` and `RVTEST_SIGUPD_FFLAGS` take one). After
  the run, a failing slot holds the observed value instead of the expected one.

## Requirements (versions used for the committed files)

* `riscv64-linux-gnu-gcc` 13.3.0 (Ubuntu 24.04 `gcc-riscv64-linux-gnu`); it builds
  both RV32 and RV64 with `-nostdlib`, no RV32 libraries needed. Another prefix can
  be passed to the build scripts.
* For regenerating ACT only: QEMU user mode `qemu-riscv32` and `qemu-riscv64`
  10.0.2, Python 3 (standard library only), git.

## Rebuilding the ELFs from the committed sources

From this directory:

```sh
riscv-tests/build.sh            # -> elf/riscv/fd/riscv-tests/
act/build.sh                    # -> elf/riscv/fd/act/rv{32,64}i/{F,D}/
```

Set `OUT=<dir>` to build somewhere else. Both scripts are deterministic, so they
reproduce the committed ELFs byte for byte with the same compiler version.

## riscv-tests

`riscv-tests/src/` holds upstream's `isa/rv{32,64}u{f,d}/*.S` and
`isa/macros/scalar/test_macros.h`, unchanged (`rv32ud/move.S` is left out, as
upstream does, because it needs RV64). `riscv-tests/riscv_test.h` replaces
upstream's M-mode `env/p/riscv_test.h` (trap vectors, `mstatus`, `mret`, `tohost`)
with a user-level start that keeps upstream's pass/fail convention. The tests are
linked with `--no-relax` because they use `gp` as `TESTNUM`.

To update: copy the same files from a newer riscv-tests checkout into `src/`
(keep the `rvXXuY/` directory names; the rv32 files include `../rv64uY/*.S`) and run `build.sh`.

## ACT

ACT ships test bodies and input data but not the expected results; ACT normally
computes those by running each test on the Sail model. Here they are recorded on QEMU:

* `act2c.py` turns one ACT `.S` into one C file. Input data become a C array, and the
  test body is ACT's assembly verbatim inside a top-level `__asm__` block. The only
  changes are cpp macro calls rewritten as GNU as macro calls, and `SIG_STRIDE` in
  data-pointer increments renamed to `ACT_DATA_STRIDE`.
* `act_env.h` implements those macros without ACT's M-mode environment. Each check
  stores the observed value (FP results via `fsd`, so NaN-boxing is checked too) and
  `fflags` in its slot, compares with the expected value, and on a mismatch records
  the observed value and counts the failure, then continues.
* `generate_all.py` builds each test once with `-DACT_RECORD` (which also writes
  the signature to stdout), runs it on QEMU, regenerates the C file with the recorded
  values as initial (expected) signature, builds the final ELF and checks that it
  passes on QEMU.

### Regenerating from an ACT checkout

Run from this directory, with `ACT` pointing to a checkout outside this repository:

```sh
ACT=/path/to/riscv-arch-test
git clone --filter=blob:none --sparse https://github.com/riscv-non-isa/riscv-arch-test.git "$ACT"
git -C "$ACT" checkout <commit>                         # optional: an older or newer version
git -C "$ACT" sparse-checkout set --no-cone '/tests/rv32i/F/' '/tests/rv32i/D/' '/tests/rv64i/F/' '/tests/rv64i/D/'
rm -rf act/src ../../../../elf/riscv/fd/act             # drop the old version's files first
act/generate_all.py "$ACT"                              # -> act/src/ and elf/riscv/fd/act/
```

Only the four `tests/` directories are needed (about 300 MB). The `sparse-checkout set`
step fetches all of it and can take several minutes; if it fails with a transient fetch
error (`early EOF`, `could not fetch ... from promisor remote`), run it again.

`generate_all.py` takes `-j N`, `--filter SUBSTR` (only tests whose file name contains SUBSTR),
`--src-dir`, `--elf-dir`, and `--slots-dir DIR` (writes one `.slots` file per test:
slot number, `value`/`fflags`, ACT label and ACT's description of the inputs; useful
for debugging failures, not committed). Update the commit hash in the table above.

#### Which ACT versions work

The scripts are verified only with the commit in the table above. `act2c.py` handles
the format generated by ACT's testgen (the ACT4 framework): files under
`tests/rv{32,64}i/{F,D}/` with a `##### START_TEST_CONFIG #####` header,
`RVTEST_BEGIN` / `RVTEST_CODE_END` / `RVTEST_DATA_BEGIN` / `RVTEST_DATA_END`, the macros
`RVTEST_TESTDATA_LOAD_{INT,FLOAT_SINGLE,FLOAT_DOUBLE}`, `RVTEST_SIGUPD{,_F,_FFLAGS}`,
`LA`, `SREG`, `LREG`, and test data as plain `.dword`/`.word` lines. It refuses
anything else instead of guessing.

Known incompatibilities:

* Older ACT4 commits in which the load/store tests (`*-flw`, `*-fsw`, `*-fld`, `*-fsd`)
  store into the signature region and advance the signature pointer by hand
  (`addi xN, xN, SIG_STRIDE # increment signature pointer`), for example `2af6e585`
  (2026-07-29). Newer commits store into `scratch` instead and work. `act2c.py` only
  accepts `SIG_STRIDE` in data-pointer increments (`# increment data_ptr`), because
  its signature slots are always 8 bytes.
* ACT releases from before ACT4 (`riscv-test-suite/`, riscof framework): a different
  format.

The first unsupported file aborts the whole run with a traceback naming the file.
To regenerate everything else from such a version, exclude those tests by running
`generate_all.py` once per instruction with `--filter` (for example `--filter fadd`).
