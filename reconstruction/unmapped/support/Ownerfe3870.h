// Source exposure: mixed (community declarations through the included gamebryo/nimain/NiQuatTransform.h and bssystem/BSIOStreamTraits_fe4600.h, whose names also come from the CrashLogger PDB and an FO4 PDB layout; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recordfe3870, Itemfe3870, Streamfe3870, Ownerfe3870: GUESS(low) STANDIN
// BSIOStreamTraits, Write: from bssystem/BSIOStreamTraits_fe4600.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the numbers are points is a guess
// unk00, unk08, unk0C, unk18, unk1C, unk20, unk28, unk2C, unk38, unk48, unk4C, Functionfe3870, a_index, a_stream, a_count, a_swap, unk160, Swap, item, record: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"
#include "bssystem/BSIOStreamTraits_fe4600.h"
#include "gamebryo/nimain/NiQuatTransform.h"

#include <cstdint>

struct Recordfe3870
{
    // Turns the bytes of the numbers around.
    void Swap()
    {
        ByteOrder::Swap(unk00.x);
        ByteOrder::Swap(unk00.y);
        ByteOrder::Swap(unk00.z);
        ByteOrder::Swap(unk0C.x);
        ByteOrder::Swap(unk0C.y);
        ByteOrder::Swap(unk0C.z);
        ByteOrder::Swap(unk18);
        ByteOrder::Swap(unk1C);
        ByteOrder::Swap(unk20);
    }

    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};

class Itemfe3870
{
public:
    std::uint8_t unk00[0x1C];  // 00
    NiPoint3 unk1C;  // 1C
    std::uint8_t unk28[0x4];  // 28
    NiPoint3 unk2C;  // 2C
    std::uint8_t unk38[0x10];  // 38
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
};

class Streamfe3870
{
public:
    std::uint64_t unk00;  // 00
    BSIOStreamTraits unk08;  // 08
};

class Ownerfe3870
{
public:
    void Functionfe3870(std::uint32_t a_index, Streamfe3870* a_stream, std::uint32_t a_count, bool a_swap);

    std::uint8_t unk00[0x160];  // 00
    Itemfe3870** unk160;  // 160
};
