// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione03d60.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe03d60 Functione03d60
// CI hash: 0xe03d60 ?Functione03d60@@YA_NPEBUFilterDescription_e03d60@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_7_o2.cpp:8
// Adapted bodies: Functione03d60, from src/f4staging/f4blk_142360000_7_o2.cpp (0x142367030) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e03d60.h"

// Returns false when stageCount, quality, strength or mode differ between the two descriptions, or when one of their stages differs; otherwise returns true.
bool Functione03d60(const FilterDescription_e03d60* filter, const FilterDescription_e03d60* other)
{
    const std::uint16_t count = filter->stageCount;
    if (count != other->stageCount || filter->quality != other->quality || filter->strength != other->strength || filter->mode != other->mode) {
        return false;
    }
    for (std::uint32_t index = 0; index < count; ++index) {
        if (!filter->stages[index].Equals(other->stages[index])) {
            return false;
        }
    }
    return true;
}
