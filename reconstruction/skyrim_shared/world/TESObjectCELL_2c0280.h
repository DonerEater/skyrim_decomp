// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/world/TESObjectCELL_2c02b0.h (MIT), which declares the same class but not this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, EXTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial, declared again because a member function cannot be added to the class of the merged header
// TESObjectCELL::IsInteriorCell, TESObjectCELL::GetCoordinates, TESObjectCELL::cellFlags, TESObjectCELL::cellData, exterior, interior, EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY, EXTERIOR_DATA::maxHeightData, INTERIOR_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MaxHeightGrid, TESObjectCELL::Function2c0280, TESObjectCELL::unk00, TESObjectCELL::unk42, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MaxHeightGrid;
struct INTERIOR_DATA;

// Where an exterior cell lies in its world, and its height grid.
struct EXTERIOR_DATA
{
    std::int32_t   cellX;          // 00
    std::int32_t   cellY;          // 04
    MaxHeightGrid* maxHeightData;  // 08
};
static_assert(offsetof(EXTERIOR_DATA, maxHeightData) == 0x8, "EXTERIOR_DATA::maxHeightData offset");

class TESObjectCELL
{
public:
    // Reports whether the interior flag is set.
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    // Returns the exterior data, or null for an interior cell.
    EXTERIOR_DATA* GetCoordinates() { return IsInteriorCell() ? nullptr : cellData.exterior; }

    bool Function2c0280();  // compared: 0x2c0280

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40
    std::uint8_t  unk42[0x26];  // 42
    union
    {
        EXTERIOR_DATA* exterior;
        INTERIOR_DATA* interior;
    } cellData;  // 68
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "TESObjectCELL::cellData offset");
