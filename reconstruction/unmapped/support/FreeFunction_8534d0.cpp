// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: WriteLockGuard_8534d0 follows BSWriteLockGuard in bscore/BSReadWriteLock.h (after CommonLibSSE-NG, MIT).
// 0x8534d0 Function8534d0
// CI hash: 0x8534d0 ?Function8534d0@@YAXPEAUFlagOwner_8534d0@@PEAUHandleSource_8534d0@@AEBI@Z
// 0x852a80 Function852a80
// CI hash: 0x852a80 ?Function852a80@@YAXPEAUFlagOwner_8534d0@@AEBIPEAUHandleSource_8534d0@@@Z
// 0x853180 Function853180
#include "FreeFunction_8534d0.h"

// Clears the given bit in the flags stored for the source, if it is set, while holding the write lock.
void Function8534d0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    Handle_8534d0 handle;
    GetHandle_8534d0(handle, a_source);
    std::uint64_t oldFlags;
    if (!a_owner->state20->map08.Find(handle, oldFlags)) {
        return;
    }
    const std::uint64_t mask = 1ull << a_bit;
    if ((oldFlags & mask) != 0) {
        const std::uint64_t newFlags = oldFlags & ~mask;
        PreviousValue_8534d0 previous;
        a_owner->state20->map08.SetAt(handle, newFlags, previous);
    }
}

// The same with the last two parameters in the other order.
void Function852a80(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source)
{
    Function8534d0(a_owner, a_source, a_bit);
}

// Makes sure, while holding the write lock, that the source has an entry; a new one starts without flags.
void Function853180(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    Handle_8534d0 handle;
    GetHandle_8534d0(handle, a_source);
    std::uint64_t flags;
    if (!a_owner->state20->map08.Find(handle, flags)) {
        const std::uint64_t noFlags = 0;
        PreviousValue_8534d0 previous;
        a_owner->state20->map08.SetAt(handle, noFlags, previous);
    }
}
