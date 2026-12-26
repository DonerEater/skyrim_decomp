// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the compared body.
// SPDX-License-Identifier: CC0-1.0
// Record1555e10, Record1555e10::Record1555e10, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the owner is unknown
// Adapted bodies: Record1555e10, from its twin 0x3419f0 (reconstruction/bsscript/ScriptLocals_3419f0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

// Five words that start as zero.
class Record1555e10
{
public:
    Record1555e10();  // compared: 0x1555e10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Record1555e10) == 0x28, "Record1555e10 size");
