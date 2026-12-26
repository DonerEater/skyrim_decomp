# 0xbfe620 ListObject_bfe620::CreateInstance

<!-- tags: wall/register-schedule, construct/constructor -->

- Function: 0xbfe620 ListObject_bfe620::CreateInstance
- Label: GUESS(medium)
- Outcome: fixed
- Cause: instruction-order
- Best score: pass
- Attempts: 1

## What differed
The function makes a counted object that holds an empty list. One step, the clearing of a register, stood on the other
side of a store. The size was right.

## Spellings tried that did not help
- The three fields of the list as members of the object itself, set in the initializer list or in the constructor body.
- A class-specific `operator new` that takes the block from the heap.

## Spelling that fixed it
The three fields are a class of their own with a constructor, and the object has it as a member. The block is taken
from the heap first, then the object is made in it.

```cpp
struct Listbfe620
{
    Listbfe620() : data(nullptr), unk08(0), unk0C(-1) {}
    // ...
};
```

## Where it did not help
Member classes were also tried on other constructors of the same batch, for example 0xe69880, 0xe77e80, 0xeafe00 and
0xfc3f80. They stayed as they were. So this is one thing to try, not a rule.
