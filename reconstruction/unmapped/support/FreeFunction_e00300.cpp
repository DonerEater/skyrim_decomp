// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of thirdparty/scaleform/GFxNamedFont_d5a280.h and GString_cff530.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione00300.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe00300 Functione00300
// CI hash: 0xe00300 ?Functione00300@@YAXPEAUObject_e00300@@AEBVGString@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_1_o2.cpp:96
// Adapted bodies: Functione00300, from src/f4staging/f4blk_142270000_1_o2.cpp (0x1422714e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e00300.h"
#include <cstring>

// Gives the object another text and drops its font, if it has one of its own, when the new text differs from the old one.
void Functione00300(Object_e00300* a_object, const GString& a_other)
{
    if (a_object->HasFont()) {
        if (a_object->string.GetLength() != a_other.GetLength() || CompareNoCase(a_object->string.c_str(), a_other.c_str()) != 0) {
            if (a_object->font) {
                a_object->font->Release();
            }
            a_object->font = nullptr;
            a_object->flags &= ~Object_e00300::kFontSet;
        }
    }
    a_object->string = a_other;
    a_object->flags |= Object_e00300::kStringSet;
    // guess: a comma separates several names
    if (!std::strchr(a_object->string.c_str(), ',')) {
        a_object->flags |= Object_e00300::kNoComma;
    } else {
        a_object->flags &= ~Object_e00300::kNoComma;
    }
}
