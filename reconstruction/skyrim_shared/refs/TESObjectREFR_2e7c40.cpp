// Source exposure: mixed (community headers through the shared skyrim_shared/forms/TESContainer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7c40 TESObjectREFR_2e7c40::ChangeItem
// Adapted bodies: none.
#include "TESObjectREFR_2e7c40.h"

// When the base form can hold items, pass the change on to this reference's inventory changes.
void TESObjectREFR_2e7c40::ChangeItem(void* a_item, void* a_extra, std::int32_t a_count, void* a_arg)
{
    if (baseObject && GetContainer(baseObject)) {
        TESObjectREFR_2e7c40Changes* changes = GetInventoryChanges_22b2e0();
        changes->Apply_22c310(a_item, a_extra, a_count, a_arg);
    }
}
