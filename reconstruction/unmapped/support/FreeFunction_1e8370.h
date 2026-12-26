// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Unit20d3d0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1e8370.
// other, different, otherName, inptr, VfDelta, SrcType, TargetType, isReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// GetFullName, fullName: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESFullName_1e8370: STANDIN GUESS(low); partial view of TESFullName (bsscript/Actor_9ff9b0.h), which lacks the name read through slot 05
// Unit20d3d0, Unit20d3d0::EqualsCString20d3d0: from unmapped/support/Unit20d3d0.h, labelled there
// Function1e8370, RTDynamicCast_15a97da, g_table_20db9a8, g_table_20db9d0, a_object, Unk_00 to Unk_04: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of fullName and slot 05 of TESFullName_1e8370: OBSERVED
#pragma once

#include "../../unmapped/support/Unit20d3d0.h"

#include <cstddef>
#include <cstdint>

// Partial view of TESFullName: the name string and the slot that returns it.
class TESFullName_1e8370
{
public:
    virtual void Unk_00();                    // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
    virtual const char* GetFullName() const;  // 05

    Unit20d3d0 fullName;  // 08
};

// declared only, rva: 0x20db9a8
extern std::uint8_t g_table_20db9a8[];
// declared only, rva: 0x20db9d0
extern std::uint8_t g_table_20db9d0[];

void* RTDynamicCast_15a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // callee at 0x15a97da

// Returns false when the other object casts to a full name (guess: RTTI cast) that EqualsCString20d3d0 matches against this name, and true otherwise.
bool Function1e8370(TESFullName_1e8370* a_object, void* other);
