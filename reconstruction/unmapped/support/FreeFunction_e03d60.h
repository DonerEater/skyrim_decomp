// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione03d60.
// filter, count, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Equals, mode, quality, stageCount, stages, strength, operation, operand, other: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// FilterDescription_e03d60, FilterStage_e03d60: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, Functione03d60: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of FilterStage: operation and operand.
struct FilterStage_e03d60
{
    // Tells whether operation and operand are both those of other.
    bool Equals(const FilterStage_e03d60& other) const
    {
        return operation == other.operation && operand == other.operand;
    }

    std::uint8_t  operation;  // 00
    std::uint32_t operand;    // 04
};
static_assert(sizeof(FilterStage_e03d60) == 0x8, "FilterStage_e03d60 size");

// What the code uses of FilterDescription: mode, quality, stageCount and others; the unknown members only keep the places.
struct FilterDescription_e03d60
{
    std::uint64_t             unk00[2];    // 00
    std::uint8_t              mode;        // 10
    std::uint8_t              quality;     // 11
    std::uint16_t             stageCount;  // 12
    const FilterStage_e03d60* stages;      // 18
    float                     strength;    // 20
};

// Returns false when stageCount, quality, strength or mode differ between the two descriptions, or when one of their stages differs; otherwise returns true.
bool Functione03d60(const FilterDescription_e03d60* filter, const FilterDescription_e03d60* other);
