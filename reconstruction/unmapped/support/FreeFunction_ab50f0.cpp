// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/Objaa4410.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab50f0 Functionab50f0
// CI hash: 0xab50f0 ?Functionab50f0@@YAXPEAVObject_ab50f0@@PEAUTransform_ab50f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_b_o2.cpp:297
// Adapted bodies: Functionab50f0, from src/f4staging/f4blk_141980000_b_o2.cpp (0x14198b590) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ab50f0.h"

// When Unk_08 gives an object, builds that one's transform by recursion and object's own with Unk_03 and passes both with dest
// to Calleeaa43a0; else lets Unk_03 write into dest.
void Functionab50f0(Object_ab50f0* object, Transform_ab50f0* dest)
{
    if (object->Unk_08() != 0) {
        Transform_ab50f0 first;
        Transform_ab50f0 second;
        Object_ab50f0* node = object->Unk_08();
        Functionab50f0(node, &first);
        object->Unk_03(&second);
        // The header of the callee gives its arguments other types.
        Calleeaa43a0(reinterpret_cast<Objaa4410*>(dest), reinterpret_cast<Localaa4410*>(&first), reinterpret_cast<std::uint64_t>(&second));
    } else {
        object->Unk_03(dest);
    }
}
