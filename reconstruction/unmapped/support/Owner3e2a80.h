// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Numbers3e2a80, Owner3e2a80: GUESS(low) STANDIN
// unk00, unk04, Function3e2a80, a_file, unk01, unk10, numbers, Swap, kTagQSTA: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

struct Numbers3e2a80
{
    // Turns the bytes of the number around.
    void Swap() { ByteOrder::Swap(unk00); }

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};

class Owner3e2a80
{
public:
    void Function3e2a80(TESFile* a_file);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01[0xF];  // 01
    std::uint32_t unk10;  // 10
};
