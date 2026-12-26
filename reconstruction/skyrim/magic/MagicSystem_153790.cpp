// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through Effect_153790.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x153790 MagicSystem::CheckBoundItemEffects
// CI hash: 0x153790 ?CheckBoundItemEffects@MagicSystem@@SA_NPEBUEffect@@0@Z
// Adapted bodies: none
#include "MagicSystem_153790.h"

namespace
{
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
}

// True when both effects are there and both have the flag.
bool MagicSystem::CheckBoundItemEffects(const Effect* a_first, const Effect* a_second)
{
    if (!a_first || !a_second) {
        return false;
    }
    return TestBit(a_first->baseEffect->effectFlags, kBoundItemFlagBit) && TestBit(a_second->baseEffect->effectFlags, kBoundItemFlagBit);
}
