# 0x1048090 WorldObjectHolder::GetPropertyPointer

<!-- tags: construct/loop, wall/register-schedule, method/diagnostic -->

- Function: 0x1048090 WorldObjectHolder::GetPropertyPointer
- Label: GUESS(low); the owner is a game wrapper around a physics world object
- Outcome: fixed
- Cause: other
- Best score: 166/166 aligned matching bytes; native local comparator PASS
- Attempts: 2

## What differed

The function asks a physics world object whether it has a property and then fetches it. The first draft gave the property a plain pointer value. The compiler then built each null return separately, while the target keeps one null alive from the start and saves a register around the loops. The inlined callee was the wrong type, not the control flow.

A second trap: the unit's file name starts with the physics library's prefix, so the skeleton and the default choice name the physics library's compiler. The function belongs to WorldObjectHolder, the game's wrapper code, and needs the game's compiler.

## Spellings tried that did not help

- A property accessor that returns `void*`, with one result variable.
- Returning straight from the test instead of through a result variable, with either value type: further away.
- The physics library's compiler, with any of these sources: both loops reload the array fields.

## Spelling that fixed it

The value is an eight byte type of its own, returned by value, and the caller takes the pointer out of it:

```cpp
union hkpPropertyValue { std::uint64_t integer; void* pointer; };

if (worldObject && worldObject->HasProperty(key)) {
    result = worldObject->GetProperty(key).pointer;
}
```

A one member struct with an accessor compiles the same. The unit also names the default recipe explicitly, because leaving the line out selects the physics library's compiler for this file name.
