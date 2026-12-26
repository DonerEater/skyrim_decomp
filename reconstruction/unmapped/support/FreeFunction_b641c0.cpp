// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb641c0 SetModifierVectorsB641c0
// CI hash: 0xb641c0 ?SetModifierVectorsB641c0@@YAXPEAUOwnerB641c0@@AEBT__m128@@1@Z
// Adapted bodies: none
#include "FreeFunction_b641c0.h"

// Updates an existing type-0x1B modifier or allocates and registers a new one with both vectors.
void SetModifierVectorsB641c0(OwnerB641c0* a_owner, const __m128& a_first, const __m128& a_second)
{
    ModifierB641c0* mod = FindModifierB641c0(a_owner, 0x1B);
    if (mod) {
        mod->vec30 = a_first;
        mod->vec40 = a_second;
    } else {
        ModifierB641c0* created = new ModifierB641c0;
        created->vec30 = a_first;
        created->vec40 = a_second;
        AddModifierB641c0(a_owner, a_owner->list, created);
    }
}
