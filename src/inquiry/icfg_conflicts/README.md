Test cases for iCFG function-ownership conflict resolution (one file per case,
all assemble cleanly with `as file.s -o file.o`).

| File | Case | Expected resolution |
|---|---|---|
| `shared_code_jump.s` | 1: shared code, two functions jump in | shared blocks belong to *both* functions (duplicate the node per function) |
| `shared_code_fallthrough.s` | 1b: one owner falls through, one jumps in | shared epilogue belongs to both |
| `simple_tailcall.s` | 2: one tail caller | tail target + its successors become their own function; caller gets a CALL edge |
| `tailcall_with_successors.s` | 2b: tail target with internal CFG | the whole reachable sub-CFG (`tc`, `tc.a`, `tc.b`, `tc.ret`) moves to the new function |
| `tailcall_multiple_callers.s` | 2c: several tail-calling predecessors | extracted as own function; every predecessor becomes a caller |
| `shared_and_tailcall_mixed.s` | 3: ambiguous mix of internal jump and tail call | epilogue structurally belongs to `f1` (pops its frame); `g`'s edge is a tail call — the disambiguating signal a real resolution needs |

Key structural signals to exercise:

- Case 1: predecessors reach the shared block from *within* their own frame and
  control flow continues inside the shared code — the shared block's return
  semantics are compatible with every sharer.
- Case 2: *every* predecessor edge into the block is a jump-out-of-function
  (stack frame not shared: e.g. the target pops registers the caller pushed, or
  the caller set up no frame at all). The block "returns" on its own, so all
  predecessors only ever call it.
- Case 3 is the discriminator your algorithm must get right: the same block is
  an internal jump for one function and a tail call for another. Frame
  discipline (`push rbp`/`pop rbp` pairing) is what separates the two.
