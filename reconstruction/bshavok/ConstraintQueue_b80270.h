// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueueEntry, first, second, unk10, unk14, PendingCounter, unk00, pending, ConstraintQueue, Lock, Unlock, Add, world, unk18, entries: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"
#include "hkArray_ab2a50.h"

struct QueueEntry
{
    hkReferencedObject* first;   // 00
    hkReferencedObject* second;  // 08
    std::int32_t        unk10;   // 10
    std::int32_t        unk14;   // 14
};
struct PendingCounter
{
    std::uint8_t unk00[0xF4];  // 00
    std::int32_t pending;      // F4
};
class ConstraintQueue : public hkReferencedObject
{
public:
    static void Lock();    // callee at 0xaa2af0
    static void Unlock();  // callee at 0xaa2b50
    void Add(hkReferencedObject* a_first, hkReferencedObject* a_second, std::int32_t a_unk3, std::int32_t a_unk4);

    PendingCounter*     world;        // 10
    std::uint8_t        unk18[0x10];  // 18
    hkArray<QueueEntry> entries;      // 28
};
