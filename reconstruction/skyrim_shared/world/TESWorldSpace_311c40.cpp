// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (community headers, through TESDataHandler_1c3680.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the world space comes from TESWorldSpace_30e1b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x311c40 TESWorldSpace::Function311c40
// Adapted bodies: none
// CI hash: 0x311c40 ?Function311c40@TESWorldSpace@@QEAAXAEAF000_NH@Z
// kDefaultMargin, kNoMargin, kSkippedBit, kBoundedBit, Lower, Higher, a_current: GUESS(low)
// margin, first, node, region (local names): GUESS(low)
#include "TESWorldSpace_311c40.h"

constexpr std::int32_t kDefaultMargin = 10;
constexpr std::int32_t kNoMargin = 0x7FFFFFFF;
constexpr std::uint32_t kSkippedBit = 5;
constexpr std::uint32_t kBoundedBit = 6;

// Returns the smaller of two cell coordinates.
inline const std::int16_t& Lower(const std::int16_t& a_value, const std::int16_t& a_current)
{
    return a_current < a_value ? a_current : a_value;
}

// Returns the larger of two cell coordinates.
inline const std::int16_t& Higher(const std::int16_t& a_value, const std::int16_t& a_current)
{
    return a_current > a_value ? a_current : a_value;
}

// Writes the cell coordinates of the world space's corners. With a_includeRegions, the bounds of every region of
// this world space that has flag bit 6 and not bit 5 then replace them: the first such region sets all four,
// widened by the margin, and each later one only widens. The margin is 10 cells when a_margin is 0x7FFFFFFF.
void TESWorldSpace::Function311c40(std::int16_t& a_minX, std::int16_t& a_minY, std::int16_t& a_maxX,
                                   std::int16_t& a_maxY, bool a_includeRegions, std::int32_t a_margin)
{
    a_minX = static_cast<std::int16_t>(CellOf311c40(minimumCoords.x));
    a_minY = static_cast<std::int16_t>(CellOf311c40(minimumCoords.y));
    a_maxX = static_cast<std::int16_t>(CellOf311c40(maximumCoords.x));
    a_maxY = static_cast<std::int16_t>(CellOf311c40(maximumCoords.y));
    if (!a_includeRegions) {
        return;
    }
    bool first = true;
    const std::int32_t margin = a_margin != kNoMargin ? a_margin : kDefaultMargin;
    const TESRegionList* node = g_dataHandler219ded8->regionList;
    while (node && node->m_item) {
        TESRegion* region = node->m_item;
        node = node->GetNext();
        if (TestBit311c40(region->formFlags, kBoundedBit) && !TestBit311c40(region->formFlags, kSkippedBit) &&
            region->worldSpace == this) {
            if (first) {
                a_minX = static_cast<std::int16_t>(CellOf311c40(region->Function24f920()) - margin);
                a_minY = static_cast<std::int16_t>(CellOf311c40(region->Function24f9e0()) - margin);
                a_maxX = static_cast<std::int16_t>(CellOf311c40(region->Function24f980()) + margin);
                a_maxY = static_cast<std::int16_t>(CellOf311c40(region->Function24fa40()) + margin);
                first = false;
            } else {
                a_minX = Lower(static_cast<std::int16_t>(CellOf311c40(region->Function24f920()) - margin), a_minX);
                a_minY = Lower(static_cast<std::int16_t>(CellOf311c40(region->Function24f9e0()) - margin), a_minY);
                a_maxX = Higher(static_cast<std::int16_t>(CellOf311c40(region->Function24f980()) + margin), a_maxX);
                a_maxY = Higher(static_cast<std::int16_t>(CellOf311c40(region->Function24fa40()) + margin), a_maxY);
            }
        }
    }
}
