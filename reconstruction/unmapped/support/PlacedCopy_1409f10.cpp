// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1409f10 PlacedCopy_1409f10<1>::CopyTo
// CI hash: 0x1409f10 ?CopyTo@?$PlacedCopy_1409f10@$00@@UEBAPEAVPlacedCopyBase_1409f10@@PEAX@Z
// 0x1409fd0 PlacedCopy_1409f10<2>::CopyTo
// CI hash: 0x1409fd0 ?CopyTo@?$PlacedCopy_1409f10@$01@@UEBAPEAVPlacedCopyBase_1409f10@@PEAX@Z
// Adapted bodies: none.
#include "PlacedCopy_1409f10.h"

#include <new>

// Copies this object into the given memory, which the caller has made large enough.
template <int Use>
PlacedCopyBase_1409f10* PlacedCopy_1409f10<Use>::CopyTo(void* a_memory) const
{
    // The image asks for the size through the table and drops the answer. Guess: what a release build leaves of a
    // check that the memory is large enough.
    ByteSize();
    return new (a_memory) PlacedCopy_1409f10(*this);
}

template PlacedCopyBase_1409f10* PlacedCopy_1409f10<1>::CopyTo(void*) const;
template PlacedCopyBase_1409f10* PlacedCopy_1409f10<2>::CopyTo(void*) const;
