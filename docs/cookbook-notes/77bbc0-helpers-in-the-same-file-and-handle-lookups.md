# 0x77bbc0 ProcessLists::UpdateNonHighActors (a compared function that another one expands, and two kinds of handle lookup)

<!-- tags: wall/inlining, wall/callee, method/diagnostic -->

- Function: 0x77bbc0 ProcessLists::UpdateNonHighActors (with 0x77b9b0, 0x783d20, 0x789400, 0x78cce0, 0x78ca60 and 0x786c50 of the same batch)
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) for the names of the first two; the spellings below come from our own trials
- Outcome: fixed
- Cause: inlining
- Best score: exact on one host for all functions named here
- Attempts: a few per function

## What differed

- 0x77bbc0 holds a full copy of 0x77b9b0. With 0x77b9b0 in another file the call stays a call.
- Functions that resolve an actor handle call one of two lookups. A draft with the wrong one differs only in the call.
- A function that returns whether something worked keeps the answer in one place from its start to its end, and the drafts did not.
- The sum of two globals in 0x77bbc0 reads them in the other order, which the comparison reports as wrong references.

## Spellings tried that did not help

- For the sum: the two operands swapped, another order of the declarations or of the functions of the class, other integer types, the globals as
  members of one structure.
- A second copy of the body as an inline helper in the header: it matches, but the same code is then written twice.
- Other forms of the inner block in 0x78cce0 while the answer was still kept in a local of that block.

## Spelling that fixed it

- Put both functions in one unit as ordinary functions, the called one first. The compiler expands it and still writes its own copy, so both are
  compared from one body. 0x783d20 and 0x789400 work the same way.
- Choose the lookup by the type of the handle. A handle that may be changed goes to the lookup that empties stale handles (0x18ff80 for actors,
  0x17ebe0 for other objects). A const handle, a const copy or an element read through a const reference goes to the one that leaves it alone (0x2676c0, 0x17ed00).
  So the call tells whether the original had a const array or a const parameter.
- Declare the answer first (`bool left = false;`), before the counted pointers, set it in the inner block and test it after all of them.
- For the sum: a local that starts as the old value, gets the second one added in the branch (`next += index;`) and is stored back at the end. In our
  trials the compiler put the global that the function names later first in the sum, whatever the order in the source.
- A float test that matches only when it is negated (`!(a >= b)` for `a < b`): use the fast float recipe `o2-fpfast.json` for the unit; the plain test
  then matches (0x781620, 0x786780).
- Several states that lead to one of two results: a `switch` with one group of cases for each result, and a default that returns the input.

## Limits

Whether the compiler expands a function also depends on its size, so a longer one in the same file may stay a call. The rule about the two lookups holds for the
functions of this batch and was not checked over the whole image. 27 functions of this batch did not match and have give-up records; none of
the spellings above solves them.
