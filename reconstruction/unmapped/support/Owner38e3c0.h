// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form38e3c0, Owner38e3c0: GUESS(low) STANDIN
// Function38e3c0, a_file, unk00, unk08, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Form38e3c0;

class Owner38e3c0
{
public:
    bool Function38e3c0(TESFile& a_file);

    std::uint8_t unk00[0x8];  // 00
    Form38e3c0* unk08;  // 08
};
