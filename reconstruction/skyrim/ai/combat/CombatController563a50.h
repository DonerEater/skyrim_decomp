// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController563a50, CombatAimController563a50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CombatController and CombatAimController there, partial views
// CombatController563a50::aimControllers, CombatController563a50::aimControllerLock, CombatController563a50::currentAimController, CombatController563a50::previousAimController, CombatAimController563a50::priority1, CombatAimController563a50::priority2, CombatAimController563a50::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController563a50::UpdateAimControllers, CombatAimController563a50::Function80a290, IsFlagSet, IsFlagClear, a_bit, kUsableBit563a50, kExcludedBit563a50, a_priority: GUESS(low)
// AimControllerArray563a50, GetData, a_index, data, capacity, size, unk00, unk0C, unk14: GUESS(low) STANDIN
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSSpinLockGuard_199fa0.h"

// Guesses: the bit a controller must have, and the bit it must not have, to be chosen.
constexpr std::uint32_t kUsableBit563a50 = 0;
constexpr std::uint32_t kExcludedBit563a50 = 1;

class CombatAimController563a50
{
public:
    std::uint32_t Function80a290(std::int32_t a_priority);  // callee at 0x80a290

    // Report one bit of the flags.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    bool IsFlagClear(std::uint32_t a_bit) const { return !IsFlagSet(a_bit); }

    std::uint8_t  unk00[0x34];  // 00
    std::int32_t  priority1;    // 34
    std::int32_t  priority2;    // 38
    std::uint32_t flags;        // 3C
};
static_assert(offsetof(CombatAimController563a50, priority1) == 0x34, "priority1 offset");

struct AimControllerArray563a50
{
    CombatAimController563a50** GetData() const { return data; }
    CombatAimController563a50*& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

    CombatAimController563a50** data;      // 00
    std::uint32_t               capacity;  // 08
    std::uint32_t               unk0C;     // 0C
    std::uint32_t               size;      // 10
    std::uint32_t               unk14;     // 14
};

class CombatController563a50
{
public:
    void UpdateAimControllers();  // compared: 0x563a50

    std::uint8_t               unk00[0x50];            // 00
    AimControllerArray563a50   aimControllers;         // 50
    BSSpinLock                 aimControllerLock;      // 68
    CombatAimController563a50* currentAimController;   // 70
    CombatAimController563a50* previousAimController;  // 78
};
static_assert(offsetof(CombatController563a50, aimControllerLock) == 0x68, "aimControllerLock offset");
static_assert(offsetof(CombatController563a50, previousAimController) == 0x78, "previousAimController offset");
