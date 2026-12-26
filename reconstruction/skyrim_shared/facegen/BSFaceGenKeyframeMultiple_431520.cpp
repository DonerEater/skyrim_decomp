// Source exposure: mixed (community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared array header; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:282
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x431520 BSFaceGenKeyframeMultiple::AddTo
// Adapted bodies: BSFaceGenKeyframeMultiple::AddTo from the cited CC0 sibling, with this game's test of the last frame: a frame of the same kind refuses the copy here.
#include "BSFaceGenKeyframeMultiple_431520.h"

// Appends a copy of this frame to the list, unless its time is negative or the last frame of the list does not allow it.
bool BSFaceGenKeyframeMultiple::AddTo(KeyframeArray& a_list)
{
    AutoMemContext context(kKeyframeContext);

    bool added = false;
    if (unk0C >= 0.0f) {
        if (a_list.size() != 0) {
            BSFaceGenKeyframe* last = a_list[a_list.size() - 1];
            added = last && last->IsMultiple() && last->GetType() != GetType();
        } else {
            added = true;
        }
        if (added) {
            a_list.Add(new BSFaceGenKeyframeMultiple(*this));
        }
    }
    return added;
}
