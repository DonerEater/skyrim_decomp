// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of gamebryo/nianimation/IAnimationGraphManagerHolder.h, unmapped/support/FreeFunction_5fa200.h, unmapped/represented/BSTArrayReserve.h, unmapped/support/CopyList205860.h, unmapped/support/Reference6b7650.h, bscore/BSTSmartPointer.h, gamebryo/nianimation/TailAnimationGraphManagerHolder_556fa0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps of the list adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// 0x556e70 TailAnimationGraphManagerHolder_556e70::TailAnimationGraphManagerHolder_556e70
// Adapted bodies: the copy steps of GraphList556e70, from repository unit 0x5fa200
// CI hash: 0x556e70 ??0TailAnimationGraphManagerHolder_556e70@@QEAA@AEBV?$CopyList205860@V?$Reference6b7650@VCountedObject@@@@VEmptyBlock205860@@@@@Z
#include "TailAnimationGraphManagerHolder_556e70.h"

// Copies the pointers of a_graphs into its own list.
TailAnimationGraphManagerHolder_556e70::TailAnimationGraphManagerHolder_556e70(
    const CopyList205860<Reference6b7650<CountedObject>, EmptyBlock205860>& a_graphs)
    : graphs(a_graphs)
{
}
