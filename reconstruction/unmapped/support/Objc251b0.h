// Source exposure: mixed (CrashLogger PDB names; one community declaration; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; hkHalf comes from the shared bshavok/hkHalf.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc251b0: STANDIN GUESS(low); the class is not identified
// Objc251b0::Functionc251b0, unk00, unk0C, unk0E, unk10, unk14, unk18: GUESS(low)
// hkHalf: declared and labelled in the included bshavok/hkHalf.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkHalf.h"

class Objc251b0
{
public:
    void Functionc251b0();  // compared: 0xc251b0

    std::uint8_t  unk00[0xC];  // 00
    hkHalf        unk0C;       // 0C
    hkHalf        unk0E;       // 0E
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
};
static_assert(offsetof(Objc251b0, unk0C) == 0x0C, "Objc251b0::unk0C offset");
static_assert(offsetof(Objc251b0, unk0E) == 0x0E, "Objc251b0::unk0E offset");
static_assert(offsetof(Objc251b0, unk14) == 0x14, "Objc251b0::unk14 offset");
static_assert(offsetof(Objc251b0, unk18) == 0x18, "Objc251b0::unk18 offset");
