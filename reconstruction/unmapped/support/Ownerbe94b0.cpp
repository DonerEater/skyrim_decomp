// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xbe94b0 Ownerbe94b0::Functionbe94b0
// CI hash: 0xbe94b0 ?Functionbe94b0@Ownerbe94b0@@QEAAPEAXAEBQEAVObjectbe94b0@@@Z
#include "Ownerbe94b0.h"

// Gives a member of a part of the object, when it has one.
// guess: a member function, as its first argument is not used.
void* Ownerbe94b0::Functionbe94b0(Objectbe94b0* const& a_object)
{
    return a_object->unk58 ? a_object->unk58->unk30 : nullptr;
}
