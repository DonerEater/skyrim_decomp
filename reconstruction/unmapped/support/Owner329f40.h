// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form329f40, Owner329f40: GUESS(low) STANDIN
// Function329f40, a_file, unk00, unk08, unk10, kTagGNAM, kTagSNAM, kind, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Form329f40;

class Owner329f40
{
public:
    void Function329f40(TESFile* a_file);

    std::uint8_t unk00[0x8];  // 00
    Form329f40* unk08;  // 08
    std::uint32_t unk10;  // 10
};
