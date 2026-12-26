// Source exposure: mixed (this project's unit for 0x131b300; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x140a300 CopyableState140a300::Clone
// CI hash: 0x140a300 ?Clone@CopyableState140a300@@UEBA?AV?$OwningPointer131b290@VCopyableObject140a300@@@@XZ
// 0x1459070 CopyableState1459070::Clone
#include "CopyableState140a300.h"

#include <new>

// The copy goes into a new block; Delete gives the block back later.
OwningPointer131b290<CopyableObject140a300> CopyableState140a300::Clone() const
{
    void* const block = gGlobalAllocFn(sizeof(CopyableState140a300));
    return OwningPointer131b290<CopyableState140a300>(new (block) CopyableState140a300(*this), &Delete);
}

// The same for the second class.
OwningPointer131b290<CopyableObject140a300> CopyableState1459070::Clone() const
{
    void* const block = gGlobalAllocFn(sizeof(CopyableState1459070));
    return OwningPointer131b290<CopyableState1459070>(new (block) CopyableState1459070(*this), &Delete);
}
