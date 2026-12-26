// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unit FreeFunction_dff9b0, which compares other members of the same record; written against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Textdff9b0, Recorddff9b0, Comparedff9b0: from FreeFunction_dff9b0.h, labelled there; its record has no typed members at 0x38 to 0x3F, hence the wider one here
// Recorddffa50: STANDIN GUESS(low)
// Recorddffa50::Functiondffa50, GetName, GetUnk3C, GetUnk3E, HasFlag, kHasName, kHasIdentity, kUnitsPerPoint, unk00, tagged, unk10, identity, color, topByte, unk3C, unk3E, unk40Low, unk40Bit3, unk40High, unk41, flags, index, other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_dff9b0.h"

// The record of FreeFunction_dff9b0.h with the members that this comparison reads.
struct Recorddffa50
{
    static constexpr unsigned kHasName = 2;
    static constexpr unsigned kHasIdentity = 11;
    static constexpr float kUnitsPerPoint = 20.0f;

    // Returns true when both records have equal names or share an identity, and the members from 0x38 to 0x3F and one bit at 0x40 agree.
    bool Functiondffa50(const Recorddffa50& other) const;  // compared: 0xdffa50

    // Tests one bit of the flag word.
    bool HasFlag(unsigned index) const { return Recorddff9b0::HasFlagdff9b0(flags, index); }

    // Returns the text behind the tagged pointer.
    const char* GetName() const { return reinterpret_cast<const Textdff9b0*>(tagged & ~3ull)->data; }

    // Returns the signed number at 0x3C in twentieths.
    float GetUnk3C() const { return static_cast<float>(unk3C) / kUnitsPerPoint; }

    // Returns the unsigned number at 0x3E in twentieths.
    float GetUnk3E() const { return static_cast<float>(unk3E) / kUnitsPerPoint; }

    std::uint8_t unk00[8];      // 00
    std::uint64_t tagged;       // 08
    std::uint8_t unk10[0x20];   // 10
    void* identity;             // 30
    std::uint32_t color : 24;   // 38, bits 0 to 23
    std::uint32_t topByte : 8;  // 38, bits 24 to 31
    std::int16_t unk3C;         // 3C
    std::uint16_t unk3E;        // 3E
    std::uint8_t unk40Low : 3;  // 40, bits 0 to 2
    std::uint8_t unk40Bit3 : 1;  // 40, bit 3
    std::uint8_t unk40High : 4;  // 40, bits 4 to 7
    std::uint8_t unk41;         // 41
    std::uint16_t flags;        // 42
};
static_assert(offsetof(Recorddffa50, tagged) == 0x08, "tagged offset");
static_assert(offsetof(Recorddffa50, identity) == 0x30, "identity offset");
static_assert(offsetof(Recorddffa50, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(Recorddffa50, unk3E) == 0x3E, "unk3E offset");
static_assert(offsetof(Recorddffa50, flags) == 0x42, "flags offset");
