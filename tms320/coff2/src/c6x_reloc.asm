;
; c6x_reloc.asm -- minimal TMS320C6000 TI COFF2 relocatable object.
;
; Source of ../c6x_reloc.ticoff2.obj (little-endian), reconstructed from that
; object, and of its big-endian twin. Assemble with TI C6000 Code Generation
; Tools 7.4.x (the original was built with 7.4.4; 7.4.24 is the last release
; that emits TI COFF, 8.x is EABI/ELF only):
;
;   cl6x -mv6740 --abi=coffabi --symdebug:none --no_compress     c6x_reloc.asm
;   cl6x -mv6740 --abi=coffabi --symdebug:none --no_compress -me c6x_reloc.asm
;
; (little-endian, then big-endian). Both produce c6x_reloc.obj; rename it to
; c6x_reloc.ticoff2.obj and c6x_reloc.be.ticoff2.obj respectively. Without
; --symdebug:none the assembler adds DWARF sections, and without --no_compress
; 7.4.24 packs the NOPs into a compact fetch packet.
;
; With 7.4.24 the little-endian object matches c6x_reloc.ticoff2.obj (7.4.4)
; except for the header timestamp (zeroed in the committed file) and one
; build-attributes byte (0x19 vs 0x05, presumably the producer version).
;
; Big-endian (-me) TI COFF keeps the file, section, symbol and relocation
; headers little-endian; only the section contents are big-endian, and the
; F_BIG (0x0200) file header flag says so.
;
; Exercises the C6000 COFF relocation forms:
;   - MVKL/MVKH of a symbol: expression relocations, one per field
;       PUSH _value, PUSHUK 0xffff, AND, USTFLD [32,7,16]   (low half)
;       PUSH _value, PUSHUK 16,     SR,  USTFLD [32,7,16]   (high half)
;   - .word of a symbol: a direct RELLONG
;
; With _value at 0x50 the relocated object reads: mvk 0x50 / mvkh 0x0 and a
; data word 0x50, in either byte order.
;
	.global _resolve
	.global _value

	.text
_resolve:
	MVKL	.S1	_value, A0
	MVKH	.S1	_value, A0
	LDW	.D1T1	*A0, A1
	NOP	4
	NOP			; fill the 32-byte fetch packet
	NOP
	NOP
	NOP

	.data
_value:	.word	0x600d
	.word	_value
