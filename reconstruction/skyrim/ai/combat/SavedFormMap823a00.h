// Source exposure: mixed (the pinned image listing; community headers and the public Fallout 4 sibling decompilation through the included headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedFormMap823a00, SavedFormMap823a00::SaveGame: GUESS(low) STANDIN; the class that owns the map is not known
// unk00, map, a_buffer: GUESS(low)
// BGSSaveGameBuffer, TESForm: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BSTScatterTable3d2b80: from bscore/BSTScatterTable3d2b80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTScatterTable3d2b80.h"
#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

// Guess: something that keeps a number for each of a set of forms.
class SavedFormMap823a00
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x823a00

    std::uint64_t                                  unk00;  // 00
    BSTScatterTable3d2b80<TESForm*, std::uint32_t> map;    // 08
};
static_assert(offsetof(SavedFormMap823a00, map) == 0x8, "map offset");
