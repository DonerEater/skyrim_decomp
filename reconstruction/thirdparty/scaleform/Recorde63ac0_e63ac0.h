// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recorde63ac0, Recorde63ac0::Recorde63ac0, Headere63ac0, Headere63ac0::Set: STANDIN GUESS(low); what a record stands for is not known; the merged unmapped/support/FreeFunction_e68240.h shows the same four words as QuadValuee68240, all unsigned and stored in two steps
// kNoIndexe63ac0, a_kind, a_first, a_second, a_third, header, kind, index04, index08, index0C, value10, unk14, unk18, unk20, unk28, unk30, unk38: GUESS(low); that the three -1 values mean no index is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// The value of the three fields that start unset.
constexpr std::int32_t kNoIndexe63ac0 = -1;

// A kind and three indices.
struct Headere63ac0
{
    // Stores all four values.
    void Set(std::uint32_t a_kind, std::int32_t a_first, std::int32_t a_second, std::int32_t a_third)
    {
        kind = a_kind;
        index04 = a_first;
        index08 = a_second;
        index0C = a_third;
    }

    std::uint32_t kind;     // 00
    std::int32_t  index04;  // 04
    std::int32_t  index08;  // 08
    std::int32_t  index0C;  // 0C
};
static_assert(sizeof(Headere63ac0) == 0x10, "Headere63ac0 size");

// One 0x40-byte element of an array, by the caller that this function has.
struct Recorde63ac0
{
    // Sets three fields to -1 and the others to zero, except unk14, which it leaves as it is.
    Recorde63ac0();  // compared: 0xe63ac0

    Headere63ac0  header;   // 00
    std::uint32_t value10;  // 10
    std::uint32_t unk14;    // 14
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
};
static_assert(sizeof(Recorde63ac0) == 0x40, "Recorde63ac0 size");
static_assert(offsetof(Recorde63ac0, unk18) == 0x18, "Recorde63ac0::unk18 offset");
