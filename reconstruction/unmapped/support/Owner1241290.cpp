// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1241290 Owner1241290::Function1241290
// CI hash: 0x1241290 ?Function1241290@Owner1241290@@QEAAXAEBQEAVObject1241290@@@Z
#include "Owner1241290.h"

// Passes the object on to one of its parts, when there is one.
// guess: a member function, as its first argument is not used.
void Owner1241290::Function1241290(Object1241290* const& a_object)
{
    if (a_object->unk30) {
        a_object->unk30->Unk_38(a_object);
    }
}
