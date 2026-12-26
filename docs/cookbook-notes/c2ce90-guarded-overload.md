# 0xc2ce90 Functionc2ce90

<!-- tags: method/diagnostic -->

- Function: 0xc2ce90 Functionc2ce90
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 10/10 (aligned_matching_bytes)
- Attempts: 3

## What differed

The local comparison accepted two overloads of the same constructor in a guarded callback. The wrapper forwards the second argument without inspecting it. Position alone can bind either overload to the destination.

## Spellings tried that did not help

Taking the first constructor declaration in the destination unit selected the mesh copy constructor. Its parameter is a pointer to another mesh. That overload belongs to a different function in the same unit.

## Spelling that fixed it

Look up the constructor by the destination RVA, then check the external symbol emitted for the call against the existing CI hash declaration at that RVA. The constructor at 0xc2a360 takes hkFinishLoadedObjectFlag. Pass that flag to the placement construction and repeat the comparison. The callback is registered in the finish slot of the type descriptor, which supports this interpretation.

This check caught one wrong overload among 58 destinations with recorded symbols in this batch. A passing wrapper comparison alone did not distinguish them.
