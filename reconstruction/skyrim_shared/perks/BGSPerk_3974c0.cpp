// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3974c0 BGSPerk::Function3974c0
// Adapted bodies: none
#include "BGSPerk_3974c0.h"

bool BGSPerk::Function3974c0(TESObjectREFR* a_target) const
{
    bool matches = true;
    for (ConditionItem* item = perkConditions; item != nullptr; item = item->next) {
        if (item->functionID == 0x46) {
            double result = 0.0;
            GetIsSexConditionFunction(a_target, item->param1, nullptr, result);
            matches = (result == 1.0);
        }
    }
    return matches;
}
