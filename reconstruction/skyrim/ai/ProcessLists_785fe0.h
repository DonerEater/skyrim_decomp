// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f00000_e_f4.cpp:1240 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:1240
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ProcessLists::ProcessHighActorsForFastTravel, IsBitSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kStillLoadingBit, kDeletedBit, kDisabledBit, kHoursPerDay, kShortestStep, a_word, a_bit: GUESS(low); the bit names follow the merged unit skyrim/ai/ProcessLists_77c280.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_761490.h"
#include "../../skyrim_shared/world/Calendar_785fe0.h"
#include "ProcessLists_69cf00.h"

constexpr std::uint32_t kDeletedBit = 5;

constexpr std::uint32_t kDisabledBit = 11;

constexpr std::uint32_t kStillLoadingBit = 21;

constexpr float         kHoursPerDay = 24.0F;

constexpr double        kShortestStep = 0.05;  // in hours

// Tells whether one bit of a word is set.
inline bool IsBitSet(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}
