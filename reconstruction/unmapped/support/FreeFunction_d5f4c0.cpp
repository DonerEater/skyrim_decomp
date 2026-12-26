// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5f4c0 Functiond5f4c0
// Adapted bodies: none
#include "FreeFunction_d5f4c0.h"

// Notifies ctx, removes or marks any existing entry for key in list, and creates a replacement entry in mode 0.
void Functiond5f4c0(Context_d5f4c0* ctx, std::uint16_t key, List_d5f4c0* list)
{
    ctx->Slot07(g_tag_d5f4c0);

    const std::int32_t keyId = static_cast<std::int32_t>(key);
    std::size_t idx = 0;
    Entry_d5f4c0* const entry = list->FindEntry(keyId, &idx);

    if (entry != nullptr) {
        if (entry->state60 != 0u) {
            list->RemoveAt(idx);
        } else {
            bool marked = false;
            if (entry->child18 != nullptr && list->mode60 == 0u) {
                SubList_d5f4c0* const sub = entry->child18->Slot09();
                if (sub != nullptr) {
                    for (std::size_t i = 0; i < sub->count08; ++i) {
                        if ((sub->items00[i]->flags00 & 4u) != 0u) {
                            marked = true;
                            break;
                        }
                    }
                }
            }
            if (!marked) {
                list->RemoveAt(idx);
                return;
            }
            entry->flags61 |= 2u;
        }
    }

    if (list->mode60 == 0u) {
        Entry_d5f4c0* const created = list->CreateEntry(keyId);
        created->flags61 |= 2u;
        created->id14 = keyId;
        created->state60 = 3u;
    }
}
