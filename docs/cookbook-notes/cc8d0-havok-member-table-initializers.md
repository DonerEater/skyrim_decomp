# 0xcc8d0 hkbCharacterControllerModifierMembers (initializer)

<!-- tags: method/binding, construct/serialization -->

- Function: 0xcc8d0 hkbCharacterControllerModifierMembers (initializer)
- Label: GUESS(medium)
- Outcome: fixed
- Cause: other
- Best score: pass on the first compare
- Attempts: 1

## What differed
Nothing differed; this records a shape and where its names come from. A start-up function that only copies one or two
pointers from globals into other globals looks like `void* a = b;`, and merged
units spell functions of that shape so. In the 64 functions of this note, between 0xcc8d0 and 0xef020, it is something
else: each destination is the enum field of one entry of a Havok member table. Every other field of the
table is a constant, so the compiler lays the table out in the file and only copies the enum pointers at startup.
Two copies mean two enum members in one table.

## Spellings tried that did not help
None were needed. The plain pointer copy was not tried: it would hide the table even if it passed.

## Spelling that fixed it
Write the whole table as one aggregate, with the enum pointers declared `extern const hkClassEnum*`. Their value is
defined in another file, which is what makes the copy a run-time one.

```cpp
hkClassMember hkpMaterialMembers[] = {
    { kMemberResponseType, nullptr, hkpMaterialResponseTypeEnum, hkClassMember::TYPE_ENUM, ... },
    ...
};
```

The field values do not have to be guessed (most names of the tables and texts still are guesses). The call to the `hkClass` constructor (0xab1660) next to each table names
the class and gives the table's start and length, `hkClassEnum` starts with the enum's name, and the class description of
`hkClassMember` itself names the type and flag constants.

The member names go in as `extern const char` declarations: the table only uses their addresses, and a list of texts is
refused in a unit.

`compare` checks the copied pointers only. Check the constant fields yourself: read the table from the compiled object
and compare every field and every pointer with your own image.
