# 0x132d020 SearchDefaultBundles_132d020

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x132d020 SearchDefaultBundles_132d020 (also 0x132b5d0, 0x132cdc0, 0x132d250)
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 552/552 bytes with eh-reference-mismatch before the fix
- Attempts: 3

## What differed

A local object is made by a constructor that is called, and its address then goes to the next call. All code bytes agreed.
In the exception data the state of the new object began a few bytes too early: right after the constructor's call instead of
at the next call.

## Spellings tried that did not help

- The next call as a member function, with a reference, with another parameter type, or through a small inline helper.
- A derived class or a wrapper with an inline constructor, `T x = T();`, `T x{};`, and a function that returns the object.
- Defining the next callee in the same unit: it was expanded in place.

## Spelling that fixed it

Declare the constructor of the local object `noexcept`. A constructor that the compiler writes itself is `noexcept` when those of all
members are, so a parameter class with only default member values gets this without the word in the original source.

Two related fixes in the same family of functions (request starters such as 0x12a5cf0):

- A handle whose destructor only calls its own `Clear` needs that destructor inline in the class. The call then gets a state of its
  own with `__std_terminate` as its action; a destructor that is only declared does not give this state.
- A class-specific sized `operator delete` that is only declared gives the cleanup of `new` its own call.
