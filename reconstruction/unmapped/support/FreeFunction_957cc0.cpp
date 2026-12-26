// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x957cc0 Function957cc0
#include "FreeFunction_957cc0.h"

// Notes the first inventory entry for each enchantment and lets the visit go on.
std::uint32_t Function957cc0(ItemVisitor_957cc0* a_visitor, ItemEntry_957cc0* a_entry)
{
    if (LookupForm_957cc0(a_entry->object->formID)) {
        const Form_957cc0* enchantment = GetEnchantment_957cc0(a_entry->object, a_entry->GetExtraList());
        if (enchantment && !a_visitor->items.Find(enchantment->formID)) {
            bool replaced;
            const std::uint32_t key = enchantment->formID;
            ItemEntry_957cc0* const value = a_entry;
            a_visitor->items.SetAt(key, value, replaced);
        }
    }
    return 1;
}
