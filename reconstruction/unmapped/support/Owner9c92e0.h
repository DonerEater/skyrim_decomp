// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9c92e0: GUESS(low) STANDIN
// Function9c92e0, a_storage, unk00, unk08, unk10, Function9c94f0, saver, saved: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"
#include "unmapped/support/Owner9c86d0.h"

#include <cstdint>

class Owner9c92e0
{
public:
    bool Function9c92e0(BSStorage& a_storage);

    std::uint8_t unk00[0x8];  // 00
    Table9c86d0 unk08;  // 08
};
