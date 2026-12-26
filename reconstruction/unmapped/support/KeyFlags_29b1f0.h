// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, BSReadWriteLock.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlagEntry, flags, unk04, LookUpFlags, FlagMap, Insert, g_flagMap, g_flagMapLock, KeyFlags, SetFlag, Store: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"

struct FlagEntry
{
    FlagEntry() : flags(0), unk04(0) {}
    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
};
bool LookUpFlags(std::uint32_t a_key, FlagEntry& a_out);  // callee at 0x29b0b0
struct FlagMap
{
    void Insert(const std::uint32_t& a_key, const FlagEntry& a_entry, bool& a_isNew);  // callee at 0x29c3a0
};
extern FlagMap         g_flagMap;
extern BSReadWriteLock g_flagMapLock;
struct KeyFlags
{
    static void SetFlag(std::uint32_t a_key, std::uint32_t a_bit, bool a_enable);

    // Puts an entry into the table under the lock.
    static void Store(std::uint32_t a_key, const FlagEntry& a_entry)
    {
        AutoMemContext   context(0x6B);
        BSWriteLockGuard guard(g_flagMapLock);
        bool             isNew;
        g_flagMap.Insert(a_key, a_entry, isNew);
    }
};
