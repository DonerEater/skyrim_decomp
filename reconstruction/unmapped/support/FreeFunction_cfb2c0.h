// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object_cfb2c0, GetEmptyString_17eed0, Functioncfb2c0, unk00, text, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low) STANDIN
// BSFixedString: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

struct Object_cfb2c0
{
    std::uint8_t  unk00[0x18];  // 00
    BSFixedString text;         // 18
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
    bool          unk30;        // 30
    float         unk34;        // 34
};
static_assert(offsetof(Object_cfb2c0, text) == 0x18, "Object_cfb2c0::text offset");
static_assert(offsetof(Object_cfb2c0, unk30) == 0x30, "Object_cfb2c0::unk30 offset");
static_assert(offsetof(Object_cfb2c0, unk34) == 0x34, "Object_cfb2c0::unk34 offset");

const BSFixedString& GetEmptyString_17eed0();  // callee at 0x17eed0, a shared empty string
void Functioncfb2c0(Object_cfb2c0* a_object, std::uint32_t a_unk20, std::uint32_t a_unk28, std::uint32_t a_unk2C,
    bool a_unk30, float a_unk34);  // compared: 0xcfb2c0
