# 0x161750 ExtraDataList setters and getters

<!-- tags: method/diagnostic, wall/inlining, construct/loop -->

- Function: 0x161750 ExtraDataList::SetReferenceHandle, with the neighbouring methods that read or write one record
- Label: SYMBOLS(tesv-2013-map); candidate name, matched by the extra-data type the function handles
- Outcome: fixed
- Cause: other
- Best score: byte match
- Attempts: about 25 rounds over the family

## What differed
Nearly every method opens an allocation context, takes the lock, looks one record up and changes it. A plain draft of that shape matches
most of them at once. The rest came down to how the small helper types are written, not to the methods.

## Spellings tried that did not help
- Deleting the list through a pointer to a complete type: the source here expands the deletion in place, the image calls it.
- Many orders of the declarations in two loops where the smart pointer and the walking pointer change places.

These neighbours stayed open and have give-up records.

## Spelling that fixed it
- A handle type with its own copy constructor, passed by value to record constructors and setters, and returned by value from getters. A getter that
  returns a handle by value and is compared through `operator==` gives the extra copy the image has.
- `operator==` of the handle on the shared base class, so that one comparison serves every derived handle.
- An index search whose loop condition tests both the counter and `found == kNotFound`, with the hit stored and no `break`.
- The list where every node is a list itself: `RemoveHead` moves the next node into the object, and the destructor calls `RemoveAll`.
- `return record ? record->field : nullptr;` in a pointer getter, but an early `return` of the default in a float getter.
- Two calls in an `if`/`else` where a conditional expression for the receiver looks shorter.
- A local declared before the `if` that fills it, when the image keeps it in the outer scope.
- A smart pointer whose reference helper tests for null inside `Acquire` and `Release`, not in the pointer class.
