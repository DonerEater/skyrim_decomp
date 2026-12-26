// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unit unmapped/support/WaitQueue_9f1c30 (Push and MoveUp, here for the opposite order); its append step in List6b7650.h comes from repository unit 0x27e540.
// LoadQueue_bebaf0, QueuedLoad_bebaf0, QueuedRecord_bebaf0, Push: GUESS(low) STANDIN; the type of the queued records is not identified
// MoveUp, priority, record, loads, a_load, a_index, added, index, at, parent, storage, item: GUESS(low)
// List6b7650, Add, kNoIndex6b7650, Reference6b7650, BSIntrusiveRefCounted: from List6b7650.h, Reference6b7650.h and bscore/BSTSmartPointer.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "List6b7650.h"
#include "Reference6b7650.h"

// A shared record. The merged 0xbebc80, which the caller uses to give its reference back, shows more of it.
class QueuedRecord_bebaf0 : public BSIntrusiveRefCounted
{
public:
    ~QueuedRecord_bebaf0();
};

// A counted record that waits in the queue with a number that orders it.
struct QueuedLoad_bebaf0
{
    std::uint32_t                        priority;  // 00
    Reference6b7650<QueuedRecord_bebaf0> record;    // 08
};
static_assert(sizeof(QueuedLoad_bebaf0) == 0x10, "QueuedLoad_bebaf0 size");
static_assert(offsetof(QueuedLoad_bebaf0, record) == 0x08, "QueuedLoad_bebaf0::record offset");

// The waiting records, kept as a heap with the highest number first.
class LoadQueue_bebaf0
{
public:
    // Appends a copy of a_load and moves it up past every entry with a lower number. Returns false when there was no room.
    bool Push(const QueuedLoad_bebaf0& a_load);  // compared: 0xbebaf0

    List6b7650<QueuedLoad_bebaf0, BSTArrayHeapAllocator> loads;  // 00

private:
    // Moves the entry at a_index up while its parent has a lower number.
    void MoveUp(std::uint32_t a_index)
    {
        std::uint32_t at = a_index;
        if (a_index != 0) {
            // The moving entry is held as raw bytes, so its reference count is left alone.
            std::uint64_t storage[sizeof(QueuedLoad_bebaf0) / sizeof(std::uint64_t)];
            memcpy_s(storage, sizeof(storage), &loads[a_index], sizeof(QueuedLoad_bebaf0));
            const QueuedLoad_bebaf0& item = *reinterpret_cast<const QueuedLoad_bebaf0*>(storage);
            while (at > 0) {
                const std::uint32_t parent = (at - 1) / 2;
                if (!(loads[parent].priority < item.priority)) {
                    break;
                }
                memcpy_s(&loads[at], sizeof(QueuedLoad_bebaf0), &loads[parent], sizeof(QueuedLoad_bebaf0));
                at = parent;
            }
            if (at != a_index) {
                memcpy_s(&loads[at], sizeof(QueuedLoad_bebaf0), storage, sizeof(QueuedLoad_bebaf0));
            }
        }
    }
};
