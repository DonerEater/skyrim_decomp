// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unit unmapped/support/WaitQueue_9f1c30 (Push and MoveUp, here for the opposite order); its append step in List6b7650.h comes from repository unit 0x27e540.
// 0xbebaf0 LoadQueue_bebaf0::Push
// CI hash: 0xbebaf0 ?Push@LoadQueue_bebaf0@@QEAA_NAEBUQueuedLoad_bebaf0@@@Z
// Adapted bodies: Push and MoveUp, from unmapped/support/WaitQueue_9f1c30; Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
#include "LoadQueue_bebaf0.h"

// Appends a copy of a_load and moves it up past every entry with a lower number. Returns false when there was no room.
bool LoadQueue_bebaf0::Push(const QueuedLoad_bebaf0& a_load)
{
    const std::uint32_t index = loads.Add(a_load);
    const bool          added = index != kNoIndex6b7650;
    if (added) {
        MoveUp(index);
    }
    return added;
}
