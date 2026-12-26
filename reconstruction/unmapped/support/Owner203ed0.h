// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner203ed0: GUESS(low) STANDIN
// unk00, unk1C, Function203ed0, a_file, Swap, i: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Owner203ed0
{
public:
    void Swap();
    void Function203ed0(TESFile& a_file);

    std::uint32_t unk00[7];  // 00
    std::uint32_t unk1C;  // 1C
};
