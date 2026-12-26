// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through Effect_153790.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// MagicSystem::CheckBoundItemEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a namespace there, a class here as in the other merged units
// kBoundItemFlagBit, TestBit, a_flags, a_bit, a_first, a_second: GUESS(low); the bit takes its name from the function that tests it
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstdint>

#include "skyrim_shared/magic/Effect_153790.h"

class MagicSystem
{
public:
    static constexpr std::uint32_t kBoundItemFlagBit = 18;

    // True when both effects are there and both have the flag.
    static bool CheckBoundItemEffects(const Effect* a_first, const Effect* a_second);
};
