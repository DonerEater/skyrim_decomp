// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Obj10007d0.h, unmapped/support/Obje4f50.h and unmapped/support/Objef2640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNodeReferences_10005b0::AddParentRef.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10005b0 BSNodeReferences_10005b0::AddParentRef
// CI hash: 0x10005b0 ?AddParentRef@BSNodeReferences_10005b0@@IEAA_NAEAVBSStream_10005b0@@PEAVNiObject_10005b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_b_o2.cpp:842
// Adapted bodies: BSNodeReferences_10005b0::AddParentRef, from src/f4staging/f4blk_141cf0000_b_o2.cpp (0x141cfbb30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNodeReferences_10005b0.h"

// Appends the object to the parent reference list and returns true when the object is of the type in the tested record, it has a parent and the stream finds an object by the parent's name; otherwise returns false.
bool BSNodeReferences_10005b0::AddParentRef(BSStream_10005b0& stream, NiObject_10005b0* object)
{
    if (object) {
        NiAVObject_10005b0* child = object->IsKindOf(&Obje4f50::g_unk331c4a8) ? static_cast<NiAVObject_10005b0*>(object) : nullptr;
        if (child) {
            NiAVObject_10005b0* parent = child->GetParent();
            if (parent && stream.GetObjectReference(parent->GetName().QString())) {
                m_parentReferences.Add(child);
                return true;
            }
        }
    }
    return false;
}
