// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraFriendHits: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, AITimeStamp, AITimeStamp::timeStamp, GetType, ExtraFriendHits::hits: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged ExtraFriendHits_1852d0.h
// AddHit, RemoveExpiredHits, g_currentTime324430c, g_hitDelay209f800, context, count, kFriendHitsMemoryContext, now: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// The base of every extra data entry.
class BSExtraData
{
public:
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const = 0;

    BSExtraData* next;  // 08
};

// The moment something happened.
struct AITimeStamp
{
    float timeStamp;  // 00
};

// The times of recent hits.
class ExtraFriendHits : public BSExtraData
{
public:
    std::uint32_t GetType() const override;

    void RemoveExpiredHits();  // callee at 0x1852d0

    // Remembers a hit at the current time.
    void AddHit();  // compared: 0x185180

    BSTArray<AITimeStamp, BSTArrayHeapAllocator> hits;  // 10
};
static_assert(sizeof(ExtraFriendHits) == 0x28, "ExtraFriendHits size");

extern float g_currentTime324430c;  // data at 0x324430c
extern float g_hitDelay209f800;     // data at 0x209f800, the time in which more hits count as one
