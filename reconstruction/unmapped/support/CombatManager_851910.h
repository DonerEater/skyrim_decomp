// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatGroup851910, GroupArray851910, Threads864270, VATS8082d0, ProcessLists776910, CombatManager_851910: GUESS(low) STANDIN
// Function8197f0, Function818570, GetAt, a_index, data, unk00, capacity, freeIndex, unk14, Function864270, Function8082d0, Function776910, a_delta, g_timeDelta3275608, g_processLists3230778, g_vats31a5720, Function851910, a_paused, groups, unk18, unk28, context, i, group, delta, lists: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>

class CombatGroup851910
{
public:
    bool Function8197f0();
    void Function818570();
};

struct GroupArray851910
{
    CombatGroup851910* GetAt(std::uint32_t a_index) const { return data[a_index]; }

    void* unk00;               // 00
    CombatGroup851910** data;  // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIndex;   // 12
    std::uint32_t unk14;       // 14
};

class Threads864270
{
public:
    void Function864270();
};

class VATS8082d0
{
public:
    float Function8082d0();
};

class ProcessLists776910
{
public:
    void Function776910(float a_delta);
};

extern float g_timeDelta3275608;
extern ProcessLists776910* g_processLists3230778;
extern VATS8082d0* g_vats31a5720;

class CombatManager_851910
{
public:
    void Function851910(bool a_paused);

    GroupArray851910 groups;   // 00
    std::uint8_t unk18[0x10];  // 18
    Threads864270* unk28;      // 28
};
