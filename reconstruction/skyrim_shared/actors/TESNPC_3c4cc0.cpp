// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c4cc0 TESNPC_3c4cc0::Function3c4cc0
// Adapted bodies: none.
#include "TESNPC_3c4cc0.h"

// Visits the reference's inventory entries of the given type with a visitor that holds the shared object.
void TESNPC_3c4cc0::Function3c4cc0(Ref_3c4cc0* ref, const SharedRef_3c4cc0& shared, std::uint32_t type)
{
    if (g_disabled_209c9c0 || !ref || !shared.ptr) {
        return;
    }
    Inventory_3c4cc0* inventory = ref->GetInventoryChanges_22b2c0();
    void* extra = ref->baseForm->Function1ef880();
    if (inventory) {
        Visitor_3c4cc0 visitor(this, ref, shared, extra);
        inventory->AcceptWithType_237410(&visitor, type);
    }
}
