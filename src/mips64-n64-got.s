# SPDX-FileCopyrightText: 2026 RizinOrg <info@rizin.re>
# SPDX-License-Identifier: LGPL-3.0-only
#
# GOT, gp and TLS relative relocations of n64 PIC code, assembled for both
# byte orders. The RELA relocations of n64 compose up to three operations.
# An object has no GOT, gp or TLS block: rizin defines them
# (librz/bin/format/elf/elf_mips_got.c) and resolves these fields against them.
#
#   llvm-mc -triple=mips64-linux-gnuabi64 -filetype=obj \
#     -o ../elf/mips64-n64-got.o mips64-n64-got.s
#   llvm-mc -triple=mips64el-linux-gnuabi64 -filetype=obj \
#     -o ../elf/mips64el-n64-got.o mips64-n64-got.s

	.abicalls
	.set	noreorder

	.text
	.globl	pic
	.ent	pic
pic:
	# gp = t9 - (pic - gp): %hi and %lo of GPREL16, SUB and HI16 or LO16.
	lui	$28, %hi(%neg(%gp_rel(pic)))
	daddu	$28, $28, $25
	daddiu	$28, $28, %lo(%neg(%gp_rel(pic)))
	# The entries of global symbols, set by their R_MIPS_GLOB_DAT.
	ld	$25, %call16(ext_func)($28)
	jalr	$25
	nop
	ld	$4, %got_disp(ext_data)($28)
	# A page entry of a local symbol, which GOT_OFST completes.
	ld	$5, %got_page(local_data + 0x12340)($28)
	daddiu	$5, $5, %got_ofst(local_data + 0x12340)
	# A 64-bit address, by its four halves.
	lui	$6, %highest(ext_data + 0x1234)
	daddiu	$6, $6, %higher(ext_data + 0x1234)
	dsll	$6, $6, 16
	daddiu	$6, $6, %hi(ext_data + 0x1234)
	dsll	$6, $6, 16
	daddiu	$6, $6, %lo(ext_data + 0x1234)
	# Small data, reached from gp.
	ld	$7, %gp_rel(small_data + 8)($28)
	# Thread-local variables: by GOT entries and by offsets.
	daddiu	$4, $28, %tlsgd(tls_var + 8)
	daddiu	$4, $28, %tlsldm(tls_var)
	ld	$8, %gottprel(tls_var + 0x10)($28)
	lui	$9, %tprel_hi(tls_var + 0x20)
	daddiu	$9, $9, %tprel_lo(tls_var + 0x20)
	lui	$10, %dtprel_hi(tls_var + 0x30)
	daddiu	$10, $10, %dtprel_lo(tls_var + 0x30)
	jr	$31
	nop
	.end	pic

	.rdata
	# A jump table of offsets from gp, by GPREL32 composed with R_MIPS_64.
jump_table:
	.gpdword	pic
	# A doubleword address and DTP-relative offset.
	.dword	ext_data + 8
	.dtpreldword	tls_var + 0x18

	.data
local_data:
	.dword	1, 2

	.sdata
small_data:
	.dword	3, 4

	.section .tbss,"awT",@nobits
	.p2align 4
tls_var:
	.space	0x40
