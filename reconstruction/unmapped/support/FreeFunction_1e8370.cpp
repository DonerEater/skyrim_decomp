// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Unit20d3d0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1e8370.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1e8370 Function1e8370
// CI hash: 0x1e8370 ?Function1e8370@@YA_NPEAVTESFullName_1e8370@@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_9_o2.cpp:453
// Adapted bodies: Function1e8370, from src/f4staging/f4blk_140150000_9_o2.cpp (0x140159810) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1e8370.h"

// Returns false when the other object casts to a full name (guess: RTTI cast) that EqualsCString20d3d0 matches against this name, and true otherwise.
bool Function1e8370(TESFullName_1e8370* a_object, void* other)
{
    bool different = true;
    if (TESFullName_1e8370* otherName = static_cast<TESFullName_1e8370*>(RTDynamicCast_15a97da(other, 0, g_table_20db9a8, g_table_20db9d0, 0))) {
        different = !a_object->fullName.EqualsCString20d3d0(otherName->GetFullName());
    }
    return different;
}
