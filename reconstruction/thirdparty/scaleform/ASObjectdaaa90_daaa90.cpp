// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, on the object stand-in of the merged GASObject_d125c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaaa90 ASObjectdaaa90::Functiondaaa90
// Adapted bodies: none.
#include "ASObjectdaaa90_daaa90.h"

// Ends the object's own members: clears one and destroys the reference to the character handle in place, then lets
// the base object do its part. Presumably the collector calls this before it frees the memory of the object.
void ASObjectdaaa90::Functiondaaa90()
{
    unk68 = nullptr;
    handle.~CharacterHandlePtrdaaa90();
    GASObject::Functiond125c0();
}
