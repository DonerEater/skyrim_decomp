// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objc50e20, unk00, unk08, unk10, unk14, unk20, unk30: GUESS(low) STANDIN; the class is unknown, only the members that the constructor writes are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

struct Objc50e20
{
    // Sets the default values.
    Objc50e20();  // compared: 0xc50e20

    void*        unk00;  // 00
    void*        unk08;  // 08
    std::int32_t unk10;  // 10
    std::int32_t unk14;  // 14
    hkVector4    unk20;  // 20
    hkVector4    unk30;  // 30
};
static_assert(offsetof(Objc50e20, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Objc50e20, unk14) == 0x14, "unk14 offset");
static_assert(offsetof(Objc50e20, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(Objc50e20) == 0x40, "the last member written ends at 0x40");
