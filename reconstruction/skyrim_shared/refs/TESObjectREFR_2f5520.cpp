// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::CreateAnimNoteReceiver from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:9018
// pextraReceiver: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// receiver: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f5520 TESObjectREFR::CreateAnimNoteReceiver
#include "TESObjectREFR_2f5520.h"

// Returns the animation note receiver of the reference, and makes one first when it has none.
// NOTE: original: a failed allocation is not checked before the new objects are used.
BSAnimNoteReceiver* TESObjectREFR::CreateAnimNoteReceiver()
{
    ExtraAnimNoteReceiver* pextraReceiver = static_cast<ExtraAnimNoteReceiver*>(extraList.GetByType(ExtraDataType::kAnimNoteReceiver));
    if (!pextraReceiver) {
        BSAnimNoteReceiver* const receiver = new BSAnimNoteReceiver();
        receiver->owner = MakeRefHandle(this);
        pextraReceiver = new ExtraAnimNoteReceiver(receiver);
        extraList.Add(pextraReceiver);
    }
    return pextraReceiver->pReceiver;
}
