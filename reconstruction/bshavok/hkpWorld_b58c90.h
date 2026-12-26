// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the members come from the CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld, multiThreadCheck: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, only the member the function reads
// hkMultiThreadCheck, threadId, markCount, g_pointerAt_325A8F8: from bshavok/hkMultiThreadCheck_aa96a0.h, labelled there
// Functionb58c90, unk000, kChecksDisabled: GUESS(low); the owner is taken from the member offset, no name of the function is known
// The class is declared again: the merged hkpWorld_b5a190.h and bhkWorld.h end before this member.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMultiThreadCheck_aa96a0.h"

class hkpWorld
{
public:
    std::int32_t Functionb58c90() const;  // compared: 0xb58c90

    std::uint8_t       unk000[0x114];     // 000
    hkMultiThreadCheck multiThreadCheck;  // 114
};
static_assert(offsetof(hkpWorld, multiThreadCheck) == 0x114, "hkpWorld::multiThreadCheck offset");
