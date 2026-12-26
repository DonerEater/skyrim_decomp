// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x827510 Function827510
// Adapted bodies: none.
#include "FreeFunction_827510.h"

// Appends a_item to a_owner->arrC8, links matching entries in a_owner->arrB0, and returns true.
bool Function827510(Owner827510* a_owner, Item827510* a_item)
{
    // NOTE: original function does not check a_owner or a_item for null.
    Array827510& arr = a_owner->arrC8;
    std::uint32_t idx = arr.base10.AppendSlot827510(ArrayFunctor827510(&arr), arr.cap08, sizeof(Item827510*));
    if (idx != 0xFFFFFFFFu) {
        arr.data00[idx] = a_item;
    }

    for (std::uint32_t i = 0u; i < a_owner->countC0; ++i) {
        Entry827510* entry = a_owner->arrB0[i];
        if (entry->formType1A == 0x29u) {
            std::uint8_t kind = entry->kind19D;
            if ((kind == 7u || kind == 9u) && a_item->formType1A == 0x2Au) {
                bool bit2Clear = ((a_item->flags118 & 4u) == 0u);
                if (bit2Clear == (kind == 9u)) {
                    Link827510(a_owner, entry, a_item);
                }
            }
        }
    }

    return true;
}
