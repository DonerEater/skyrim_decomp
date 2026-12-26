// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x913d20 Function913d20
// Adapted bodies: none.
#include "FreeFunction_913d20.h"

#include <algorithm>

// Iterates transferable list entries, optionally filtering by value-to-weight ratio, transfers each item, and notifies the UI manager.
void Function913d20(Menu_913d20* self, bool checkRatio)
{
    g_inTransfer_913d20 = true;

    ItemList_913d20* const list = self->list48;
    if (!list->flag50 && list->count48 != 0u) {
        Entry_913d20** it = list->items38;
        Entry_913d20** const end = it + list->count48;
        for (; it != end; ++it) {
            Entry_913d20* const entry = *it;
            Item_913d20* const item = entry->item08;
            if (item == nullptr) {
                continue;
            }

            const float weight = (std::max)(0.0f, item->form00->GetWeight());
            const std::uint32_t value = item->GetValue();

            if (CanTransferCategory_940f40(entry->GetCategory())) {
                if (!checkRatio || !(weight > 0.0f) || static_cast<float>(value) / weight >= g_minRatio_913d20) {
                    if (!self->TransferItem(item, item->GetCount(), true)) {
                        break;
                    }
                }
            }
        }
    }

    g_inTransfer_913d20 = false;
    g_uiMgr_913d20->Notify(&g_uiObj_913d20->sub130, 3u, 0u);
}
