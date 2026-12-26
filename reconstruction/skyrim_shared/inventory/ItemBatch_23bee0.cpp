// Source exposure: mixed (community declarations through bscore/BSTArray.h and bscore/BSReadWriteLock.h; a community virtual slot name; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23bee0 ItemBatch_23bee0::AddItemsTo
// Adapted bodies: none
#include "ItemBatch_23bee0.h"

void ItemBatch_23bee0::AddItemsTo(TESObjectREFR_23bee0* a_target, bool a_silent)
{
    AutoMemContext context(0x62);
    if (a_target && items.size) {
        TESObjectREFR_23bee0* const actor = a_target->formType == kFormTypeActor_23bee0 ? a_target : nullptr;
        for (std::uint32_t i = 0; i < items.size; ++i) {
            ExtraDataList_23bee0* list = nullptr;
            if (!GetItem(i).extra.IsEmpty()) {
                list = new ExtraDataList_23bee0;
                list->SetCount(static_cast<std::uint16_t>(GetItem(i).count));
                GetItem(i).extra.CopyTo(list, GetItem(i).object);
            }
            if (actor) {
                actor->AddObjectToContainer(GetItem(i).object, list, GetItem(i).count, nullptr);
                if (actor == g_actor31df300 && !a_silent) {
                    ShowItemChange935d60(GetItem(i).object, GetItem(i).count, true, true, nullptr);
                }
            } else {
                a_target->TESObjectREFR_23bee0::AddObjectToContainer(GetItem(i).object, list, GetItem(i).count, nullptr);
            }
        }
    }
}
