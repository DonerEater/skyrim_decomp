// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community declarations and sibling symbol-file names; a sibling body named below, found by the origin check after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_f_f4.cpp:56 (similar body: ActiveEffect::operatornew, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// EffectAllocation, Allocate, a_size: GUESS(low); written after the calls in the functions that create an effect
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"

// Memory for a new magic effect, from the game's memory manager. The effect classes call it from their operator new,
// because the shared view of their base in ValueModifierEffect_5e6dd0.h declares none.
struct EffectAllocation
{
    static void* Allocate(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
