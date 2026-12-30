Malformed MDT image: a relocation refers to a symbol that does not exist.

- `load-test.mdt` - Layout ELF. Same as `../bin-mdt/load-test.mdt`.
- `load-test.b04` - `../bin-mdt/load-test.b04` (a copy of elf/hexagon/relocs)
  with the symbol index of the first `.rela.text` entry changed from 0x16
  (`test_sym`) to 0x7777, past the end of `.symtab`. Two bytes differ, at
  file offsets 0x231 and 0x232 (the symbol bits of that entry's `r_info`).

The other segment files (`load-test.b00`..`load-test.b03`) are left out on
purpose: the loader skips missing segments, and only `load-test.b04` carries
relocations.

Reproduce from the original:

    mkdir bin-mdt-bad-reloc-sym
    cp bin-mdt/load-test.mdt bin-mdt/load-test.b04 bin-mdt-bad-reloc-sym/
    printf '\x77\x77' | dd of=bin-mdt-bad-reloc-sym/load-test.b04 bs=1 seek=$((0x231)) conv=notrunc
