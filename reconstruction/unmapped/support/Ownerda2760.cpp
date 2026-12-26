// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xda2760 Ownerda2760::Functionda2760
// CI hash: 0xda2760 ?Functionda2760@Ownerda2760@@QEAAXXZ
#include "Ownerda2760.h"

// Lowers the count of the object and calls it when none is left.
// guess: this frees the object.
void Ownerda2760::Functionda2760()
{
    Objectda2760* object = unk00;
    if (--object->unk10 == 0) {
        object->Functiond0a7e0();
    }
}
