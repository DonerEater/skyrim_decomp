// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community and CrashLogger declarations through the included bsmain/TES_1a3a00.h and skyrim/ai/BGSAIWorldLocationInteriorCell_4497c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESWorldSpace_30da20::IsCoordValidForFixedWorld.
// x, y, afValue, fResult, bValid, iCellX, iCellY, iHalfGrid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// TESWorldSpace_30da20::IsCoordValidForFixedWorld, ShortPoint, cFlags, FixedCenter, arCoord: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placement of cFlags and FixedCenter as the pinned image has them
// FloorFloat_30da20: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// TESWorldSpace_30da20: STANDIN GUESS(low); partial view of TESWorldSpace (bsmain/TES_1a18a0.h): what the code uses, at the places it uses
// TESForm_30da20: STANDIN GUESS(low); partial view of TESForm (bsscript/TESForm.h): what the code uses, at the places it uses
// BaseFormComponent_30da20: STANDIN GUESS(low); partial view of BaseFormComponent (bsscript/Actor_6abc00.h): what the code uses, at the places it uses
// NiPoint3_30da20: STANDIN GUESS(low); partial view of NiPoint3 (bsmain/TES_1a4170.h): what the code uses, at the places it uses
// g_gridsToLoad2079eb0: from bsmain/TES_1a3a00.h, labelled there
// ReconstructedBGSAIWorldLocationInteriorCell, unknownLocationConstant1b5be28: from skyrim/ai/BGSAIWorldLocationInteriorCell_4497c0.h, labelled there
// iValue, iGrid, unk08, unk20, unkA1, unkA2, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <cstdlib>

#include "../../bsmain/TES_1a3a00.h"
#include "../../skyrim/ai/BGSAIWorldLocationInteriorCell_4497c0.h"

// Partial view of BaseFormComponent: its table pointer.
class BaseFormComponent_30da20
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(BaseFormComponent_30da20) == 0x8, "BaseFormComponent_30da20 size");

// Partial view of TESForm: the component base and members that only keep the places.
class TESForm_30da20 : public BaseFormComponent_30da20
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm_30da20) == 0x20, "TESForm_30da20 size");

// Partial view of NiPoint3: x and y.
struct NiPoint3_30da20
{
    float x;  // 00
    float y;  // 04
};

// Partial view of TESWorldSpace: cFlags and FixedCenter; the other members only keep the places.
class TESWorldSpace_30da20 : public TESForm_30da20
{
public:
    struct ShortPoint
    {
        std::int16_t x;  // 00
        std::int16_t y;  // 02
    };

    // Returns true unless the 0x40 bit of cFlags is set and the cell holding the point lies more than half the loaded grid width from FixedCenter in x or in y.
    bool IsCoordValidForFixedWorld(const NiPoint3_30da20& arCoord) const;

    std::uint64_t unk20[16];    // 20
    std::uint8_t  cFlags;       // A0
    std::uint8_t  unkA1;        // A1
    std::uint16_t unkA2;        // A2
    ShortPoint    FixedCenter;  // A4
};

// Rounds toward zero, then subtracts unknownLocationConstant1b5be28 when that gave more than the value.
inline float FloorFloat_30da20(float afValue)
{
    const int iValue = static_cast<int>(afValue);
    float fResult = static_cast<float>(iValue);
    if (afValue - fResult >= 0.0f) {
        return fResult;
    }
    return fResult - ReconstructedBGSAIWorldLocationInteriorCell::unknownLocationConstant1b5be28;
}
