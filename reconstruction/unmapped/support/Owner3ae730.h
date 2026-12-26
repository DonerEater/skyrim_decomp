// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form3ae730, Numbers3ae730, Owner3ae730: GUESS(low) STANDIN
// unk04, unk00, unk01, Function3ee220, a_kind, Function3ae730, a_file, unk08_form, unk08_kind, numbers, Swap: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Form3ae730;

struct Numbers3ae730
{
    // Turns the bytes of the number around.
    void Swap() { ByteOrder::Swap(unk04); }

    std::uint8_t unk00;  // 00
    std::uint8_t unk01[0x3];  // 01
    std::uint32_t unk04;  // 04
};

std::uint32_t Function3ee220(std::uint32_t a_kind);  // callee at 0x3ee220

class Owner3ae730
{
public:
    void Function3ae730(TESFile& a_file);

    std::uint32_t unk00;  // 00
    union
    {
        Form3ae730* unk08_form;
        std::uint32_t unk08_kind;
    };  // 08
};
