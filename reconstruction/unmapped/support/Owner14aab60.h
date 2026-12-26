// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner14aab60: GUESS(low) STANDIN
// Function14aab60, a_storage, a_value, unk00, unk10, read, value: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"

#include <cstdint>

class Owner14aab60
{
public:
    bool Function14aab60(BSStorage& a_storage, std::uint32_t& a_value);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};
