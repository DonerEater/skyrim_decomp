// Source exposure: mixed (CrashLogger PDB names and sibling declarations through the included header; fo4-private through the merged unit named below; sibling source f3_decomp, cited for a resemblance only; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the loop has the shape of the merged unit reconstruction/skyrim_shared/world/BGSQueuedObjectUpgrade_51c600.cpp
// SPDX-License-Identifier: CC0-1.0
// Function51b230, a_request, TestBit, a_flags, a_bit, kNodeReadyBit, kChildCount, kChildReadyMask, node, child, i: GUESS(low)
// BGSQueuedObjectUpgrade, BGSTerrainNode: from skyrim_shared/world/BGSQueuedObjectUpgrade_51c600.h, labelled there; which of the queued requests is passed here is a guess, no caller is known
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainUpdateManager.cpp:314 (author-permission); through the merged unit named above, not opened
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "BGSQueuedObjectUpgrade_51c600.h"

// Reads one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

constexpr std::uint32_t kNodeReadyBit = 7;
constexpr std::uint32_t kChildReadyMask = 0x120;
constexpr std::uint32_t kChildCount = 4;

bool Function51b230(const BGSQueuedObjectUpgrade* a_request);  // compared: 0x51b230
