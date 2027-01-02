.text
.globl _start
_start:
.L0:
  auipc a0, %pcrel_hi(sym)
  lw    a0, %pcrel_lo(.L0)(a0)
.L1:
  auipc a1, %pcrel_hi(sym)
  sb    a0, %pcrel_lo(.L1)(a1)
.L2:
  auipc a2, %pcrel_hi(extsym+5)
  addi  a2, a2, %pcrel_lo(.L2)
.L3:
  auipc a3, %pcrel_hi(far)
  addi  a3, a3, %pcrel_lo(.L3)
  ret
.data
.globl sym
sym: .word 42
.space 0x40
far: .word 7
