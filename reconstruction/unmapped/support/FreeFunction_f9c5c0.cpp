// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/niparticle/NiPSysModifier.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf9c5c0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf9c5c0 Functionf9c5c0
// CI hash: 0xf9c5c0 ?Functionf9c5c0@@YA_NPEAUNiPSysGravityModifier_f9c5c0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_f_f2.cpp:7
// Adapted bodies: Functionf9c5c0, from src/f4staging/f4blk_141c50000_f_f2.cpp (0x141c5f270) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f9c5c0.h"

// Returns true when NiPSysModifier::IsEqual passes, neither or both hold a gravity object, held objects compare equal and every later field up to the flag matches.
bool Functionf9c5c0(NiPSysGravityModifier_f9c5c0* a_object, NiPSysGravityModifier_f9c5c0* other)
{
    if (!(a_object->NiPSysModifier::IsEqual(other) && !(a_object->pointer30 && !other->pointer30 || !a_object->pointer30 && other->pointer30) &&
          (!a_object->pointer30 || !other->pointer30 || a_object->pointer30->IsEqual(other->pointer30)) && other->number38 == a_object->number38 &&
          other->number3C == a_object->number3C && other->number40 == a_object->number40 && other->number44 == a_object->number44 &&
          other->number48 == a_object->number48 && other->value4C == a_object->value4C && other->number50 == a_object->number50 &&
          other->number54 == a_object->number54)) {
        return false;
    }
    if (other->flag58 != a_object->flag58) {
        return false;
    }
    return true;
}
