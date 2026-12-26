# 0x4a6e70 Function4a6e70

<!-- tags: wall/inlining -->

- Function: 0x4a6e70 Function4a6e70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: none; the shape was tested on a small model, not on the function
- Attempts: 0

## What differed

Seven small functions only put the address of an argument's home slot into the next argument register and then jump to a
large function: 0x4a6e70, 0x4529b0, 0x63bef0, 0x8693f0, 0xec7de0, 0x3d31d0 and 0x1196510. Nothing is stored in that slot.
A forwarder that takes an empty object by value and passes it on by reference has this meaning, but with the callee only
declared the compiler builds a stack frame, stores a byte and makes an ordinary call.

## Spellings tried that did not help

- An empty object as the last parameter, by value, with the callee declared only: frame, byte store and call.
- An empty local object with the callee declared only: frame and call, without the store.

## Spelling that fixed it

none for these functions. In a small model the exact shape appears once the callee is a template defined in the same unit;
a guess at the reason is that the compiler then sees that the address does not outlive the call. So each of these functions
probably belongs in the unit of the function it jumps to, and needs that one first. The callee of 0x1196510 (0x11965d0) is
already matched.

```cpp
struct Tag { void operator()(int) const {} };
template <class F> bool Walk(void* a, void* b, F& f) { /* the large body, visible here */ }
bool Forward(void* a, void* b, Tag f) { return Walk(a, b, f); }
```
