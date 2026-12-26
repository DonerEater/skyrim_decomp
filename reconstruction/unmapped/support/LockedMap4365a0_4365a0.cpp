// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4365a0 LockedMap4365a0::GetAt
// CI hash: 0x4365a0 ?GetAt@LockedMap4365a0@@QEBA_NAEB_KAEAV?$HeldValue436e90@VNiRefObject@@@@@Z
// Adapted bodies: none
#include "LockedMap4365a0_4365a0.h"

// Gets the object of a key; tells whether the key is there.
bool LockedMap4365a0::GetAt(const std::uint64_t& a_key, HeldValue436e90<NiRefObject>& a_object) const
{
    BSReadLockGuard guard(lock);
    return map.Lookup(a_key, a_object);
}
