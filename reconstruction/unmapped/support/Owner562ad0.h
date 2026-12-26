// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner562ad0, Owner562ad0::FindHandle562ad0, Owner562ad0::unk00, Owner562ad0::entries, Owner562ad0::lock, Entry562ad0, Entry562ad0::unk00, Entry562ad0::key, Entry562ad0::unk18, Entry562ad0::source, Entry562ad0::handle, Entry562ad0::unk34, Entry562ad0::unk3C, Entry562ad0::skipped, Entry562ad0::unk3E, Entry562ad0::IsUsed, Entry562ad0::GetHandleValue, Source562ad0, Source562ad0::unk00, Source562ad0::handle, Handle562ad0, Handle562ad0::value, a_key, guard, result, entry: GUESS(low) STANDIN
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/world/BGSLocation.h, typed here as a handle
// BSTArray: declared in bscore/BSTArray.h; BSSpinLockGuard: declared in bscore/BSSpinLockGuard_199fa0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray.h"

// A 32-bit reference handle.
struct Handle562ad0
{
    std::uint32_t value;  // 00
};

extern Handle562ad0 gNullHandle;  // data at 0x219e55c

struct Source562ad0
{
    std::uint8_t unk00[0x2C];  // 00
    Handle562ad0 handle;       // 2C
};
static_assert(offsetof(Source562ad0, handle) == 0x2C, "Source562ad0::handle offset");

struct Entry562ad0
{
    // The handle of the entry, else the one of its source, else the null handle.
    std::uint32_t GetHandleValue() const
    {
        if (handle.value) {
            return handle.value;
        }
        return source ? source->handle.value : gNullHandle.value;
    }

    // Tells whether the search looks at the entry.
    bool IsUsed() const { return !skipped; }

    std::uint8_t  unk00[0x10];  // 00
    const void*   key;          // 10
    std::uint8_t  unk18[0x10];  // 18
    Source562ad0* source;       // 28
    Handle562ad0  handle;       // 30
    std::uint8_t  unk34[8];     // 34
    std::uint32_t unk3C : 1;    // 3C, bit 0
    std::uint32_t skipped : 1;  // bit 1
    std::uint32_t unk3E : 30;   // bits 2-31
};
static_assert(offsetof(Entry562ad0, handle) == 0x30, "Entry562ad0::handle offset");

// Partial view of the owner of the entries.
class Owner562ad0
{
public:
    Handle562ad0 FindHandle562ad0(const void* a_key);  // compared: 0x562ad0

    std::uint8_t           unk00[0x50];  // 00
    BSTArray<Entry562ad0*> entries;      // 50
    BSSpinLock             lock;         // 68
};
static_assert(offsetof(Owner562ad0, entries) == 0x50, "entries offset");
static_assert(offsetof(Owner562ad0, lock) == 0x68, "lock offset");
