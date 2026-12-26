// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp. Stamped as a twin of matched 0xbe2140 (unmapped/support/BoneLodPartition_be2140): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BoneLodPartition_65fc10::Partition, BoneLodPartition_65fc10, BoneLodSetting_65fc10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// distanceSquared, boneCount, footIKEnabled, items, a_low, a_high, Compare: GUESS(low); bone level-of-detail settings sorted by distance
#pragma once
#include <cstdint>

// Which bones are used up to a distance.
struct BoneLodSetting_65fc10
{
    float         distanceSquared;  // 00
    std::uint16_t boneCount;        // 04
    bool          footIKEnabled;    // 06
};

static_assert(sizeof(BoneLodSetting_65fc10) == 0x8, "BoneLodSetting_65fc10 size");

// Partial view of BoneLodPartition_65fc10: the pointer to the settings.
struct BoneLodPartition_65fc10
{
    // Splits the range around its first setting and returns where that setting ends up.
    std::uint32_t Partition(const void* a_compare, std::uint32_t a_low, std::uint32_t a_high);

    BoneLodSetting_65fc10* items;  // 00
};
