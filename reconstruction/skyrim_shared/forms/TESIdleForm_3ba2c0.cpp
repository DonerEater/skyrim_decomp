// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit unmapped/support/TESIdleForm_3ba220, whose stand-ins and recursion this unit follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TESIdleFormList::TryGet and the shape of TESIdleForm::CollectMatchingIdles (unmapped/support/TESIdleForm_3ba220 of this repository)
// 0x3ba2c0 TESIdleForm::Function3ba2c0
#include "TESIdleForm_3ba2c0.h"

// Adds the idle to the query's results when its conditions hold for the query and it has an event name, then does
// the same for its child idles. Children are skipped when the conditions fail or the query has no result list.
void TESIdleForm::Function3ba2c0(TESIdleForm* idle, IdleQueryData* query)
{
    if (!idle) {
        return;
    }
    TESIdleForm* entry = idle;
    if (!query->results) {
        return;
    }
    ConditionCheckParams params(query->subject, query->target, nullptr);
    ConditionItemCheck itemCheck{ query->itemSource };
    if (!idle->conditions.IsTrue(params, itemCheck)) {
        return;
    }

    if (idle->animEventName.HasValue()) {
        query->results->Append(&entry);
    }

    if (idle->childIdles) {
        TESIdleForm* child = nullptr;
        for (std::uint32_t i = 0; idle->childIdles->TryGet(i, child); ++i) {
            if (child) {
                Function3ba2c0(child, query);
            }
        }
    }
}
