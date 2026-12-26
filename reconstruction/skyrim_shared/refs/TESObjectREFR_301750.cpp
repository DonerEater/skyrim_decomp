// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::InitFromLeveledItemBase from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362
// kObjectChange, kInitialCapacity: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301750 TESObjectREFR::InitFromLeveledItemBase
#include "TESObjectREFR_301750.h"

// guess: the change flag that records a new base object
constexpr std::uint32_t kObjectChange = 0x80;
constexpr std::uint32_t kInitialCapacity = 16;

// Turns a reference placed from a leveled item into one concrete item from that list.
void TESObjectREFR::InitFromLeveledItemBase()
{
    TESLevItem* leveledItem = extraList.GetLeveledItemBase();
    if (leveledItem) {
        BSScrapArray<CALCED_OBJECT> calcedObjects(kInitialCapacity);
        leveledItem->CalculateCurrentFormListForRef(this, calcedObjects);
        if (calcedObjects.size() && calcedObjects[0].form) {
            SetObjectReference(calcedObjects[0].form);
            AddChange(kObjectChange);
            if (!calcedObjects[0].containerItem.IsDefault()) {
                calcedObjects[0].containerItem.AddToExtraDataList(&extraList, data.objectReference);
            }
            InitScripts();
        }
    }
}
