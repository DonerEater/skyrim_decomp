# 0x16cd90 ExtraDataList::SetReflectsRef

<!-- tags: abi/exception, wall/control-flow, construct/destructor -->

- Function: 0x16cd90 ExtraDataList::SetReflectsRef; the same cause in 0x161750, 0x1618c0, 0x16dbb0, 0x16ee60 and 0x170b50
- Label: SYMBOLS(tesv-2013-map); candidate name, matched by the extra-data type the function handles
- Outcome: fixed
- Cause: branch-layout
- Best score: all instructions equal, exception table different, before the fix
- Attempts: 3

## What differed
The function body matched, but the exception table had a different number of states. With a lock guard in scope, every `return` in the
source inlines the guard's destructor once more. The code of those copies is merged at the end of the function, but each copy leaves
one state without an action in the table. So the empty states count the early returns that the instructions no longer show.

## Spellings tried that did not help
- Other forms of the same tests with the number of `return` statements unchanged.
- For 0x168f60, which needs two empty states for a deleted list node, only a removal helper with branches that can never run gave
  such states. It has a give-up record.

## Spelling that fixed it
- One state too many: remove the early return, `if (record || a_add) { ... }` in place of `if (!record && !a_add) return;`, or join two tests that return
  into one condition.
- One state too few: `if (!a_info) { Remove(); return; }` in place of an `else` chain.
- A cleanup in the table around a constructor call that the image does not have (0x1744c0): give the constructor its real body in the class
  and keep it out of line, so that the compiler sees it cannot throw.
- A state for a member that the image does not have (0x174330): a default constructor for the smart pointer in place of the one that takes a
  pointer and may call the count function.
- Two states in the wrong order (0x935710): the order of the base classes. The base with virtual functions sits at offset zero in either order.
