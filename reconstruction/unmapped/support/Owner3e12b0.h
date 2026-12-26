// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Packed3e12b0, Base3e12b0, Owner3e12b0: GUESS(low) STANDIN
// a_storage, unk00, unk01, unk02, unk16, Function3e12b0, unk14, Function2fe9c0, unk10, Function632cc0, read, packed: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"

#include <cstdint>

// guess: the number of a form in three bytes.
class Packed3e12b0
{
public:
    std::uint32_t Function632cc0() const;  // callee at 0x632cc0

    std::uint8_t unk00 = 0;  // 00
    std::uint8_t unk01 = 0;  // 01
    std::uint8_t unk02 = 0;  // 02
};

class Base3e12b0
{
public:
    bool Function2fe9c0(BSStorage& a_storage);  // callee at 0x2fe9c0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};

class Owner3e12b0 : public Base3e12b0
{
public:
    bool Function3e12b0(BSStorage& a_storage);

    std::uint16_t unk14;  // 14
    std::uint8_t unk16;  // 16
};
