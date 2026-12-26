// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x969ca0 Function969ca0
// Adapted bodies: none
#include "FreeFunction_969ca0.h"

// Updates the selected item in args->owner18 when the new numeric value differs, notifies the player if results are produced, and marks the subgroup dirty.
void Function969ca0(const Args_969ca0* args)
{
    Owner_969ca0* const owner = args->owner18;
    if (owner == nullptr || args->argc30 <= 1u) {
        return;
    }

    const std::uint32_t idx2 = static_cast<std::uint32_t>(args->vals28[1].num10);
    const std::uint32_t idx1 = static_cast<std::uint32_t>(args->vals28[0].num10);
    Item_969ca0* const items = owner->groups140[owner->groupIdx198].subGroups00[owner->subIdx188].items08;
    if (items[idx2].val130 != static_cast<float>(idx1)) {
        void* outA = nullptr;
        void* outB = nullptr;
        owner->Update_96c230(idx1, idx2, &outA, &outB);
        if (outA != nullptr || outB != nullptr) {
            NotifyPlayer_43d6e0(g_player_969ca0, outA, outB);
        }
    }

    owner->groups140[owner->groupIdx198].subGroups00[owner->subIdx188].dirty21 = true;
}
