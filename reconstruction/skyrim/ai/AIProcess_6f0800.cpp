// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f0800 AIProcess::FindSpecialIdletoPlay
// CI hash: 0x6f0800 ?FindSpecialIdletoPlay@AIProcess@@QEAA_NAEAVActor@@IPEAVTESBoundObject@@PEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:204
// Adapted bodies: the steps of FindSpecialIdletoPlay, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:204 (CC0-1.0)
#include "AIProcess_6f0800.h"

// Looks for an idle an action can play and starts it. An object without a reference gets a temporary one for the search.
bool AIProcess::FindSpecialIdletoPlay(Actor& a_actor, std::uint32_t a_action, TESBoundObject* a_object, TESObjectREFR* a_reference)
{
    constexpr std::uint32_t kInputType = 2;

    bool found = false;
    if (high) {
        NiPointer<TESObjectREFR> temporary;
        if (!a_reference && a_object) {
            temporary = new TESObjectREFR();
            temporary->SetTemporary();
            temporary->SetObjectReference(a_object);
            a_reference = temporary.get();
        }

        TESActionData data(kInputType, &a_actor, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(a_action)), a_reference);
        if (Function703360(&a_actor, a_action, &data, true) && data.HasIdle()) {
            high->unk455 = false;
            ResetIdleTimer();
        } else {
            high->unk455 = true;
        }
        if (temporary) {
            Function1c7bb0(temporary->CreateRefHandle());
        }
        found = !high->unk455;
    }
    return found;
}
