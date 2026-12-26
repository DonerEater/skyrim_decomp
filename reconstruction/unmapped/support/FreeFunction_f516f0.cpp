// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf516f0 Functionf516f0
// Adapted bodies: none
#include "FreeFunction_f516f0.h"

// Walks the Gamebryo RTTI parent chain to check whether the object derives from the target type.
static inline bool IsKindOf_f516f0(const Prop_f516f0* a_obj, const Rtti_f516f0* a_rtti)
{
    for (const Rtti_f516f0* cur = a_obj->GetRTTI(); cur; cur = cur->base08) {
        if (cur == a_rtti) {
            return true;
        }
    }
    return false;
}

// Finds the first active entry, looks up its named subnode property, checks its RTTI, and dispatches slot 61.
bool Functionf516f0(Owner_f516f0* a_self, void* a_arg)
{
    if (!a_self->flagA8) {
        return false;
    }

    const std::uint16_t count = a_self->count5A;
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_f516f0* const entry = a_self->entries50[i];
        if (!entry) {
            continue;
        }

        Node_f516f0* const node = entry->node90;
        if (!node) {
            return false;
        }

        Node_f516f0* const found = node->FindObject(&g_name_f516f0);
        if (!found) {
            return false;
        }

        Prop_f516f0* const prop = found->Slot51(0u);
        if (!prop) {
            return false;
        }

        Prop_f516f0* const target = IsKindOf_f516f0(prop, &g_rtti_f516f0) ? prop : nullptr;
        if (!target) {
            return false;
        }

        return target->Slot61(a_arg);
    }

    return false;
}
