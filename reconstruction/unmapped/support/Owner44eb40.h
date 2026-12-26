// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner44eb40: GUESS(low) STANDIN
// Function44eb40, a_file, unk00, unk10, kTagCNAM, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Owner44eb40
{
public:
    void Function44eb40(TESFile& a_file);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};
