// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: GetObjectLabelByType_275ac0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x275ac0 GetObjectLabelByType_275ac0
// CI hash: 0x275ac0 ?GetObjectLabelByType_275ac0@@YAPEBDH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp:910
// Adapted bodies: GetObjectLabelByType_275ac0.
// CrashLogger lists 0x275ac0 as a member of a class; nothing in this body confirms that class, so it is a free function here.
#include "FreeFunction_275ac0.h"

// Returns the name of a kind of object, or a fixed text when the kind is not known.
const char* GetObjectLabelByType_275ac0(int a_type)
{
    const char* label = kUnknownLabel_275ac0;
    const ObjectTypeInfo_275ac0* info = FindObjectType_275ac0(a_type);
    if (info) {
        label = info->GetLabel();
    }
    return label;
}
