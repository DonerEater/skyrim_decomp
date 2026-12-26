// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::UpdateChildActivates from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:28214
// kActivatingChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// waiting, elapsed, node, before, after, entry, child: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x302d50 TESObjectREFR::UpdateChildActivates
#include "TESObjectREFR_302d50.h"

constexpr std::uint32_t kActivatingChildren = 1 << 26;

// Activates the linked references whose delay ran out during this frame; returns whether any are still waiting.
bool TESObjectREFR::UpdateChildActivates()
{
    bool waiting = false;
    const float elapsed = g_secondsSinceLastFrame3275608;
    BSSimpleList<REF_ACTIVATE_DATA*>* node = extraList.GetActivateRefChildren();
    const float before = extraList.GetActivateChildrenTimer();
    float after = before + elapsed;

    while (node && !node->IsEmpty()) {
        REF_ACTIVATE_DATA* entry = node->item;
        if (entry->fDelay > before) {
            if (entry->fDelay <= after) {
                RefrPointer17ebe0 child(entry->hRef);
                if (child) {
                    child->ActivateRef(this, 0, nullptr, 1, false);
                }
            } else {
                waiting = true;
            }
        }
        node = node->next;
    }

    if (!waiting) {
        RemoveChange(kActivatingChildren);
        after = 0.0f;
    }
    extraList.SetActivateChildrenTimer(after);
    return waiting;
}
