// Source exposure: mixed (community declarations; sibling source f3_decomp, cited for a resemblance only; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; GetHeightSteps and MaxHeightGrid follow the merged skyrim_shared/world/TESObjectCELL_2c02b0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, EXTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members up to the cell data are declared
// TESObjectCELL::cellFlags, TESObjectCELL::cellData, exterior, interior, INTERIOR_DATA, TESObjectCELL::IsInteriorCell, EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY, EXTERIOR_DATA::maxHeightData, EXTERIOR_DATA::lodVisData, BGSTerrainVisibilityData, EXTERIOR_DATA::worldX, EXTERIOR_DATA::worldY, EXTERIOR_DATA::landHideFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInteriorFlag, unk20, unk42, TESObjectCELL::SetLandHidden, TESObjectCELL::GetHeightSteps, a_quadrant, a_hidden, grid, SetFlag, a_flags, a_mask, a_set: GUESS(low); landHideFlags holds one bit per quarter of the land in CommonLibSSE-NG
// MaxHeightGrid, floorHeight, steps: STANDIN GUESS(low); as in the merged skyrim_shared/world/TESObjectCELL_2c02b0.h, which is not included because its TESObjectCELL has no TESForm base and no land flags
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:5789 resembles SetFlag (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:487 resembles SetFlag (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class BGSTerrainVisibilityData;
struct INTERIOR_DATA;

// Guess: the coarse height grid of an exterior cell, a floor height followed by one byte per square.
struct MaxHeightGrid
{
    float        floorHeight;         // 00
    std::uint8_t steps[0x20 * 0x20];  // 04
};
static_assert(offsetof(MaxHeightGrid, steps) == 0x4, "height steps offset");

struct EXTERIOR_DATA
{
    std::int32_t              cellX;          // 00
    std::int32_t              cellY;          // 04
    MaxHeightGrid*            maxHeightData;  // 08
    BGSTerrainVisibilityData* lodVisData;     // 10
    float                     worldX;         // 18
    float                     worldY;         // 1C
    std::uint8_t              landHideFlags;  // 20
};
static_assert(offsetof(EXTERIOR_DATA, maxHeightData) == 0x8, "maxHeightData offset");
static_assert(offsetof(EXTERIOR_DATA, landHideFlags) == 0x20, "landHideFlags offset");

// Cell flag of an interior cell.
constexpr std::uint16_t kInteriorFlag = 1 << 0;

// Sets or clears the bits of a mask in a byte of flags.
inline void SetFlag(std::uint8_t& a_flags, std::uint32_t a_mask, bool a_set)
{
    if (a_set) {
        a_flags |= a_mask;
    } else {
        a_flags &= ~a_mask;
    }
}

class TESObjectCELL : public TESForm
{
public:
    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }

    // Hides or shows one quarter of the land of an exterior cell.
    void SetLandHidden(std::int32_t a_quadrant, bool a_hidden);  // compared: 0x2bf840
    // The bytes of the height grid of an exterior cell, or null.
    std::uint8_t* GetHeightSteps();  // compared: 0x2cd0f0

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
    std::uint8_t  unk42[0x26];  // 42
    union
    {
        EXTERIOR_DATA* exterior;
        INTERIOR_DATA* interior;
    } cellData;  // 68
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "cellData offset");
