# 0x9e5250 SkyrimVM::SaveQueuedLOSChecks

<!-- tags: construct/serialization, wall/register-schedule, method/diagnostic -->

- Function: 0x9e5250 SkyrimVM::SaveQueuedLOSChecks
- Label: CRASHLOGGER_PDB name; the swap helper is GUESS(low)
- Outcome: fixed
- Cause: other (a volatile reference forces the reload)
- Best score: 257 of 278 bytes before the fix, with 76 instructions where the target has 78
- Attempts: 11

## What differed

The code that saves and loads script state swaps the byte order of a count in its own stack slot. In the target the
count is read back from memory for the swap although its value is still in a register, it is stored again, and
afterwards every other local whose address was taken earlier (the lock of a guard, a second count) is read again too.
The drafts swapped the value in a register, which made each function a few instructions shorter.

A scan of the whole range showed that this is a rule and not chance: all 21 in-place 32-bit swaps, in 18 functions, go
through memory. So the cause had to be in one shared helper and not in each function.

## Spellings tried that did not help

- Shifts and masks, and the compiler's swap function on a plain reference: both swap in a register.
- The same through a `void*`, in a `switch` on the size, in a loop over one element, through a pointer kept in a
  small struct, and through a reference to a pointer. The compiler sees through all of them.
- A compiler barrier before and after the swap: five bytes too short.

## Spelling that fixed it

The helper takes the word as a `volatile` reference. For x64 this compiler gives a volatile read and write acquire
and release order by default, so the word goes through memory and other addressable locals are read again:

```cpp
static void SwapBytes(volatile std::uint32_t& a_value)
{
    a_value = _byteswap_ulong(a_value);
}
```

A signed count needs a cast of the reference to the unsigned type. A signed overload that swaps a temporary copy adds
one more store (0x9ea950, 0x9e6fe0, 0x9e7540).

`volatile` that is there only to change the code is refused in review. Use it in a case like this one only after a scan
like the one above, in the shared helper, with a `// volatile:` comment that states the evidence.
