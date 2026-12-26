// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe3baa0 Functione3baa0
#include "FreeFunction_e3baa0.h"

// Advances the inner table iterator and, if exhausted, moves to the next entry in the outer list.
void Functione3baa0(OuterIter_e3baa0* a_iter)
{
    a_iter->inner.Advance();
    if (a_iter->inner.IsEnd()) {
        EntryList_e3baa0* list = a_iter->list;
        if (list != nullptr) {
            std::int64_t idx = a_iter->index;
            if (idx < list->count) {
                ++idx;
                a_iter->index = idx;
            }
            if (idx >= 0 && idx < static_cast<std::int32_t>(list->count)) {
                Entry_e3baa0* entry = list->data[idx];
                a_iter->field58 = entry->field38;
                a_iter->inner = InnerIter_e3baa0(entry);
            }
        }
    }
}
