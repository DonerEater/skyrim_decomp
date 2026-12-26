// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/niparticle/NiPSysModifier.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfa19c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfa19c0 Functionfa19c0
// CI hash: 0xfa19c0 ?Functionfa19c0@@YA_NPEAUNiPSysMeshUpdateModifier_fa19c0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_o2.cpp:601
// Adapted bodies: Functionfa19c0, from src/f4staging/f4blk_141c60000_5_o2.cpp (0x141c65730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_fa19c0.h"

// Returns true when NiPSysModifier::IsEqual passes, both mesh arrays have the same size and each pair of entries is both null or compares equal.
bool Functionfa19c0(NiPSysMeshUpdateModifier_fa19c0* a_object, NiPSysMeshUpdateModifier_fa19c0* other)
{
    if (!a_object->NiPSysModifier::IsEqual(other)) {
        return false;
    }
    if (a_object->meshes.GetSize() != other->meshes.GetSize()) {
        return false;
    }
    for (std::uint32_t i = 0; i < a_object->meshes.GetSize(); ++i) {
        NiObject* mine = a_object->meshes.data[i];
        NiObject* theirs = other->meshes.GetAt(i);
        if (mine) {
            if (!theirs || !mine->IsEqual(theirs)) {
                return false;
            }
        } else if (theirs) {
            return false;
        }
    }
    return true;
}
