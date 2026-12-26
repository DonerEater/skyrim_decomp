// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Key_fd7950, Entry_fd7950, Cache_fd7950, g_sentinel_fd7950, Sleep, LookupSlot_fd7950, Functionfd7950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

struct Key_fd7950
{
    std::uint32_t lo00;
    std::uint32_t hi04;
    std::uint32_t tag08;
};
static_assert(offsetof(Key_fd7950, lo00) == 0x00, "Key_fd7950::lo00 offset");
static_assert(offsetof(Key_fd7950, hi04) == 0x04, "Key_fd7950::hi04 offset");
static_assert(offsetof(Key_fd7950, tag08) == 0x08, "Key_fd7950::tag08 offset");

struct Entry_fd7950
{
    std::uint32_t lo00;
    std::uint32_t hi04;
    std::uint32_t tag08;
    long refCount0C;
};
static_assert(offsetof(Entry_fd7950, lo00) == 0x00, "Entry_fd7950::lo00 offset");
static_assert(offsetof(Entry_fd7950, hi04) == 0x04, "Entry_fd7950::hi04 offset");
static_assert(offsetof(Entry_fd7950, tag08) == 0x08, "Entry_fd7950::tag08 offset");
static_assert(offsetof(Entry_fd7950, refCount0C) == 0x0C, "Entry_fd7950::refCount0C offset");

struct Cache_fd7950
{
    std::uint8_t unk00[0x14];
    std::uint32_t hitCount14;
    std::uint32_t unk18;
    long readerLock1C;
};
static_assert(offsetof(Cache_fd7950, hitCount14) == 0x14, "Cache_fd7950::hitCount14 offset");
static_assert(offsetof(Cache_fd7950, readerLock1C) == 0x1C, "Cache_fd7950::readerLock1C offset");

extern Entry_fd7950 g_sentinel_fd7950;

Entry_fd7950** LookupSlot_fd7950(Cache_fd7950* cache, const Key_fd7950* key, Entry_fd7950* sentinel);

Entry_fd7950* Functionfd7950(Cache_fd7950* self, const Key_fd7950* key);
