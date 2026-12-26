# 0xd7dbe0 GFxMovieDataDef::LoadTaskData::SetMovieInfo

<!-- tags: construct/float, construct/constructor -->

- Function: 0xd7dbe0 GFxMovieDataDef::LoadTaskData::SetMovieInfo
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: every other statement equal; only the copy of one four-float rectangle differed
- Attempts: about 130 measured spellings of the copy

## What differed

The function copies a header structure member by member. One member is a rectangle of four floats. The original reads all four
floats first, the last one first, and only then writes them. Every normal copy of the structure either moves it as one block or
reads and writes the floats in pairs.

## Spellings tried that did not help

- The implicit copy assignment, and a hand-written one that assigns the four members.
- Four member assignments in the function itself, in several orders.
- Four local floats, assigned afterwards.
- A temporary rectangle made by a constructor with four floats, then assigned.

## Spelling that fixed it

An inline setter that takes the four floats by value. The arguments are evaluated from right to left before the body runs, which
gives exactly "read all, last first, then write".

```cpp
struct GRectF
{
    void SetRect(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left; top = a_top; right = a_right; bottom = a_bottom;
    }
    float left, top, right, bottom;
};
movieInfo.frameRect.SetRect(a_info.frameRect.left, a_info.frameRect.top,
    a_info.frameRect.right, a_info.frameRect.bottom);
```

Other shapes solved in the same family of small Scaleform helpers:

- 0xe6c1a0: the order of the stores in the constructor was right only when the texture member was a counted pointer that
  initialises itself, not a raw pointer with an initialiser.
- 0xd17660: the copy assignment of the counted pointer has to add the reference through the other object's member and read that
  member again for the store. Forwarding it to the assignment from a raw pointer differs.
- 0xdb3670: `if (isLength) { ...; return true; } if (found) { return true; } return false;` matches; `return found;` does not.
- 0xd5df40 and 0xd5dff0: one calls the other. In one source file the callee is inlined, so each needs a file of its own.
