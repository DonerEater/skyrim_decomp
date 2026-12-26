// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objab6020, Objab6020::Objab6020, unk00, unk04, unk08, unk10, a_value: GUESS(low) STANDIN; the owner and the element types are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkVector4_b06940.h"

class Objab6020
{
public:
    Objab6020(std::int32_t a_value);  // compared: 0xab6020

    std::int32_t   unk00;  // 00
    std::int32_t   unk04;  // 04
    void*          unk08;  // 08
    hkArray<void*> unk10;  // 10
};
static_assert(sizeof(Objab6020) == 0x20, "Objab6020 size");
static_assert(offsetof(Objab6020, unk04) == 0x04, "Objab6020::unk04 offset");
static_assert(offsetof(Objab6020, unk08) == 0x08, "Objab6020::unk08 offset");
static_assert(offsetof(Objab6020, unk10) == 0x10, "Objab6020::unk10 offset");
