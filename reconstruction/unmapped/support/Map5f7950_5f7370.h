// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written from the pinned image listing; the lock and its guard come from the merged bscore/MemoryHeap_ce8960.h, which this unit includes
// SPDX-License-Identifier: CC0-1.0
// Entry5f7370, Map5f7950_5f7370: STANDIN GUESS(low); partial views, the regions named by offset are not identified
// Entry5f7370::unk00, Entry5f7370::unk18, Entry5f7370::unk1C, Entry5f7370::unk20, Entry5f7370::handle, Entry5f7370::unk38, Entry5f7370::next, Entry5f7370::SetValue: GUESS(low)
// Map5f7950_5f7370::entries, Map5f7950_5f7370::unk08, Map5f7950_5f7370::lock, Map5f7950_5f7370::entryCount, FindEntry, Function5f7370, Function5f73e0, Function5f74e0, a_handle, a_value, locker, entry: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/MemoryHeap_ce8960.h"

// One entry of the list; its creator sets the handle.
struct Entry5f7370
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t unk18;       // 18
    std::uint32_t unk1C;       // 1C
    std::uint8_t unk20[0x10];  // 20
    std::uint64_t handle;      // 30
    std::shared_ptr<void> unk38;  // 38
    Entry5f7370* next;         // 48

    // Stores a copy of the shared value.
    void SetValue(std::shared_ptr<void> a_value)
    {
        unk38 = a_value;
    }
};
static_assert(offsetof(Entry5f7370, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Entry5f7370, handle) == 0x30, "handle offset");
static_assert(offsetof(Entry5f7370, next) == 0x48, "next offset");
static_assert(sizeof(Entry5f7370) == 0x50, "Entry5f7370 size");

// The merged Map5f7950 in Global32049c0.h is this object, declared without any members.
class Map5f7950_5f7370
{
public:
    // Returns the entry with the handle, or null when there is none.
    Entry5f7370* FindEntry(std::uint64_t a_handle) const
    {
        for (Entry5f7370* entry = entries; entry; entry = entry->next) {
            if (entry->handle == a_handle) {
                return entry;
            }
        }
        return nullptr;
    }

    void Function5f7370(std::uint64_t a_handle, std::uint32_t a_value);  // compared: 0x5f7370
    void Function5f73e0(std::uint64_t a_handle, std::uint32_t a_value);  // at 0x5f73e0, declared only

    Entry5f7370* entries;      // 00
    void* unk08;               // 08
    BSCriticalSection lock;    // 10
    std::uint32_t entryCount;  // 38

    void Function5f74e0(std::uint64_t a_handle, std::shared_ptr<void> a_value);  // compared: 0x5f74e0
};
static_assert(offsetof(Map5f7950_5f7370, lock) == 0x10, "lock offset");
static_assert(offsetof(Map5f7950_5f7370, entryCount) == 0x38, "entryCount offset");
