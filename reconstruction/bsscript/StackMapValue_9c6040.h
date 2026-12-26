// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; a CrashLogger PDB name through the included header; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0 (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StackMapValue_9c6040, unk00: STANDIN GUESS(low); the object the map owns for each id, 0x58 bytes at the callers 0x9c3640 and 0x9c43f0
// BSTMapBase_3154f0: declared in the included BSTMapBase_3154f0.h, labelled there
#pragma once

#include "../bscore/BSTMapBase_3154f0.h"

#include <cstdint>

// The object kept for one id.
class StackMapValue_9c6040
{
public:
    std::uint64_t unk00[11];  // 00
};
static_assert(sizeof(StackMapValue_9c6040) == 0x58, "StackMapValue_9c6040 size");
