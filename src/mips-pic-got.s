# SPDX-FileCopyrightText: 2026 RizinOrg <info@rizin.re>
# SPDX-License-Identifier: LGPL-3.0-only
#
# GOT, gp and TLS relative relocations of o32 PIC code, assembled for both
# byte orders. An object has no GOT, gp or TLS block: rizin defines them
# (librz/bin/format/elf/elf_mips_got.c) and resolves these fields against them.
#
#   llvm-mc -triple=mips-linux-gnu -filetype=obj \
#     -o ../elf/mips-pic-got.o mips-pic-got.s
#   llvm-mc -triple=mipsel-linux-gnu -filetype=obj \
#     -o ../elf/mipsel-pic-got.o mips-pic-got.s

	.abicalls
	.option	pic2
	.set	noreorder

	.text
	.globl	pic
	.ent	pic
pic:
	# gp = _gp_disp + t9: HI16 and LO16 against _gp_disp give gp - pic.
	.cpload	$25
	# The entries of global symbols, set by their R_MIPS_GLOB_DAT.
	lw	$25, %call16(ext_func)($28)
	jalr	$25
	nop
	lw	$4, %got(ext_data)($28)
	lw	$5, %got_disp(ext_data)($28)
	# A page entry of a local symbol, which the LO16 completes.
	lw	$6, %got(local_data + 0x12340)($28)
	addiu	$6, $6, %lo(local_data + 0x12340)
	# Offsets of entries larger than 16 bits.
	lui	$7, %call_hi(ext_func2)
	addu	$7, $7, $28
	lw	$7, %call_lo(ext_func2)($7)
	lui	$8, %got_hi(ext_data2)
	addu	$8, $8, $28
	lw	$8, %got_lo(ext_data2)($8)
	# Small data, reached from gp.
	lw	$9, %gp_rel(small_data + 4)($28)
	# Thread-local variables: by GOT entries and by offsets. LLVM does not
	# keep the addends of these REL fields, so each one has its own variable.
	addiu	$4, $28, %tlsgd(tls_init)
	addiu	$4, $28, %tlsldm(tls_init)
	lw	$10, %gottprel(tls_var)($28)
	lui	$11, %tprel_hi(tls_var2)
	addiu	$11, $11, %tprel_lo(tls_var2)
	lui	$12, %dtprel_hi(tls_var2)
	addiu	$12, $12, %dtprel_lo(tls_var2)
	jr	$31
	nop
	.end	pic

	.globl	nopic
	.ent	nopic
nopic:
	# The gp of non-PIC code that uses abicalls.
	lui	$28, %hi(__gnu_local_gp)
	addiu	$28, $28, %lo(__gnu_local_gp)
	jr	$31
	nop
	.end	nopic

	.rdata
	# A jump table of offsets from gp.
jump_table:
	.gpword	pic
	.gpword	nopic
	# The DTP-relative offset of a TLS variable, as in debug information.
	.dtprelword	tls_var + 8

	.data
local_data:
	.word	1, 2

	.sdata
small_data:
	.word	3, 4

	# The TLS block: .tdata at 0, .tbss aligned at 0x10.
	.section .tdata,"awT",@progbits
tls_init:
	.word	5

	.section .tbss,"awT",@nobits
	.p2align 4
tls_var:
	.space	0x20
tls_var2:
	.space	0x20
