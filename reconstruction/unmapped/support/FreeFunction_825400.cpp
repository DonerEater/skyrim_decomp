// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x825400 Function825400
// Adapted bodies: none
#include "FreeFunction_825400.h"

// Checks whether every tracked item has elapsed past its threshold and matches the currently equipped item for its slot.
bool Function825400(CombatInventory_825400* a_inventory)
{
    bool result = true;
    for (std::uint32_t i = 0; i < a_inventory->tracked.size; ++i) {
        const TrackedEntry_825400* const entries = a_inventory->tracked.data;
        if (entries[i].item != nullptr) {
            const float elapsed = g_time_825400 - entries[i].timestamp;
            if (GetThreshold_825400(entries[i].item) > elapsed) {
                result = false;
                break;
            }

            CombatInventoryItem_825400* const item = entries[i].item;
            if (a_inventory->FindEquipped(item->slotMask) != item) {
                result = false;
                break;
            }
        }
    }

    return result;
}
