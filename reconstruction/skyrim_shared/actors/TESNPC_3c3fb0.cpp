// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3fb0 TESNPC_3c3fb0::VisitWornItemsForBiped
// Adapted bodies: none.
#include "TESNPC_3c3fb0.h"

// Walk the reference's worn items with a visitor bound to this npc and the given biped.
void TESNPC_3c3fb0::VisitWornItemsForBiped(TESObjectREFR_3c3fb0* ref, const BipedAnimPtr_3c3fb0& biped)
{
    if (!ref || !biped.ptr) {
        return;
    }
    InventoryChanges_3c3fb0* changes = ref->GetInventoryChanges();
    void* lookup = ref->baseObject->Lookup_1ef880();
    if (changes) {
        WornItemVisitor_3c3fb0 visitor(this, ref, biped, lookup);
        changes->VisitWornItems(visitor);
    }
}
