# 0xb17450 hkbSenseHandleModifier::hkbSenseHandleModifier

<!-- tags: construct/constructor, construct/destructor, wall/register-schedule -->

- Function: 0xb17450 hkbSenseHandleModifier::hkbSenseHandleModifier
- Label: EXE_RTTI
- Outcome: fixed
- Cause: instruction-order
- Best score: 298/298 (aligned_matching_bytes)
- Attempts: 1 recorded compare; the drafts before it were not counted

## What differed

This is the family note for 81 constructors and destructors of Havok classes. The constructors store the same values as a plain draft, but in another order, and some destructors had one store too many
or too few. All of them compile with `msvc-19.00.23918-o2-noeh-root-includes.json`; with a recipe that has exception
handling, the constructors also get clean-up code that the image does not have.

Whether a class has a destructor of its own can be seen from its first store:

- The destructor first stores the class's own virtual table: the source has one, even when its body is empty.
- It only stores the table of the base: the compiler wrote it. Declare nothing, and define the constructor in the same
  unit. The constructor needs the virtual table, so the compiler emits the destructor there and both can be compared
  (0xb17450 with 0xae1240, 0xc49ca0 with 0xbfb0e0).

## Spellings tried that did not help

- 0xb7c950 (`hkpBroadPhaseBorder`): the loop that releases the phantoms agrees only when it stands in a function of its
  own. Nothing in the image shows such a function, so the draft was dropped.
- 0xb07d60, 0xb0a580, 0xb4f2f0, 0x10e4c90: one pair of instructions stays in the wrong order. The give-up records list
  what was tried.

## Spelling that fixed it

Order of the stores:

- A flag or an enumerator that is stored alone, between two wider members: a member of a wrapper type with a constructor
  (`hkBool`, an enumerator in one or four bytes) instead of `bool` or the plain enumerator.
- Two constants next to each other are stored as one wider constant only when both are written the same way: both in the
  initializer list or both in the body.
- The first members are stored before the virtual table of the class: they belong to a base class (0x113fef0).
- A vector with four equal numbers is `_mm_set1_ps`, not four arguments; the two are scheduled differently (0x10e55b0).
- Two values that a minimum compares are read into two local variables first (0xcc2ef0).
- A counted pointer that is set in the body and one that is set in the initializer list differ in the null test and in the
  place of the store. Try both before anything else.

Copies of arrays:

- An array of plain elements copies with a loop over whole elements after the block was replaced.
- An array of elements with constructors assigns over the elements it has, destroys the ones it has too many and constructs
  the ones it lacks. With this one member function in the array class, the copy constructors of three classes agreed.
- An append with a placement `new` has a null test for the new element, an append with `=` has none. The image has both.
