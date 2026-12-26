# SPDX-FileCopyrightText: 2026 RizinOrg <info@rizin.re>
# SPDX-License-Identifier: LGPL-3.0-only
#
# GOT and TLS relative relocations of microMIPS o32 PIC code, assembled for
# both byte orders: the halfwords of an instruction are in order, each one
# in the byte order of the file. An object has no GOT, gp or TLS block: rizin
# defines them (librz/bin/format/elf/elf_mips_got.c) and resolves these
# fields against them.
#
#   llvm-mc -triple=mips-linux-gnu -mattr=+micromips -filetype=obj \
#     -o ../elf/mips-micromips-got.o mips-micromips-got.s
#   llvm-mc -triple=mipsel-linux-gnu -mattr=+micromips -filetype=obj \
#     -o ../elf/mipsel-micromips-got.o mips-micromips-got.s

	.set	micromips
	.abicalls
	.set	noreorder

	.text
	.globl	pic
	.ent	pic
pic:
	# The entries of global symbols, set by their R_MIPS_GLOB_DAT.
	lw	$25, %call16(ext_func)($28)
	jalr	$25
	nop
	lw	$4, %got(ext_data)($28)
	lw	$5, %got_disp(ext_data)($28)
	# A page entry of a local symbol, which the LO16 completes.
	lw	$6, %got(local_data + 0x12340)($28)
	addiu	$6, $6, %lo(local_data + 0x12340)
	# Thread-local variables: by GOT entries and by offsets. LLVM does not
	# keep the addends of these REL fields, so each one has its own variable.
	addiu	$4, $28, %tlsgd(tls_var)
	addiu	$4, $28, %tlsldm(tls_var)
	lw	$7, %gottprel(tls_var2)($28)
	lui	$8, %tprel_hi(tls_var2)
	addiu	$8, $8, %tprel_lo(tls_var2)
	lui	$9, %dtprel_hi(tls_var2)
	addiu	$9, $9, %dtprel_lo(tls_var2)
	jrc	$31
	.end	pic

	.data
local_data:
	.word	1, 2

	.section .tbss,"awT",@nobits
	.p2align 4
tls_var:
	.space	0x20
tls_var2:
	.space	0x20
