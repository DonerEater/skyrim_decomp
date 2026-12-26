// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FixedString_2887e0, NameTable_2887e0: STANDIN GUESS(low)
// GetNameTable_1544f0, g_names_2887e0, g_namesInit_2887e0, Function2887e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FixedString_2887e0
{
public:
    FixedString_2887e0() : data00(nullptr) {}
    ~FixedString_2887e0();                                             // external: 0xeb1100
    FixedString_2887e0& operator=(const FixedString_2887e0& a_rhs);    // external: 0xeb11e0
    FixedString_2887e0& operator=(FixedString_2887e0&& a_rhs);         // external: 0xeb1250

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_2887e0) == 0x08, "FixedString_2887e0 size");

struct NameTable_2887e0
{
    std::uint8_t       unk00[0xB0];
    FixedString_2887e0 strB0;  // B0
    FixedString_2887e0 strB8;  // B8
    FixedString_2887e0 strC0;  // C0
    FixedString_2887e0 strC8;  // C8
    FixedString_2887e0 strD0;  // D0
    std::uint64_t      unkD8;  // D8
    FixedString_2887e0 strE0;  // E0
    FixedString_2887e0 strE8;  // E8
};
static_assert(offsetof(NameTable_2887e0, strB0) == 0xB0, "NameTable_2887e0::strB0 offset");
static_assert(offsetof(NameTable_2887e0, strE0) == 0xE0, "NameTable_2887e0::strE0 offset");
static_assert(offsetof(NameTable_2887e0, strE8) == 0xE8, "NameTable_2887e0::strE8 offset");

NameTable_2887e0* GetNameTable_1544f0();  // external: 0x1544f0

extern FixedString_2887e0 g_names_2887e0[11];  // external: 0x31a56c0
extern bool               g_namesInit_2887e0;  // external: 0x31a5718

const FixedString_2887e0& Function2887e0(std::int32_t a_index);  // compared: 0x2887e0
