// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the action record follows skyrim_shared/actors/PlayerCharacter_5c2bf0.h and the singleton accessor follows skyrim_shared/forms/Owner145c60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f31a0 ActorProcess::Function6f31a0
// CI hash: 0x6f31a0 ?Function6f31a0@ActorProcess@@QEAAXPEAVTESObjectREFR@@@Z
// GetDefaultObjectManager, manager, i, index, queuedAction, actionData: GUESS(low); the other names are labelled in the header
// Adapted bodies: the constructors and the destructor of the action record, from skyrim_shared/actors/PlayerCharacter_5c2bf0.h; GetDefaultObjectManager and GetDefaultAction, from skyrim_shared/forms/Owner145c60.cpp
#include "ActorProcess_6f31a0.h"

// Returns the one default object manager, which is built on first use.
inline BGSDefaultObjectManager* GetDefaultObjectManager()
{
    static BGSDefaultObjectManager manager;
    return &manager;
}

// Has the given reference perform every action that waits in the high process data, then empties the list.
void ActorProcess::Function6f31a0(TESObjectREFR* a_subject)
{
    if (high) {
        for (std::uint32_t i = 0; i < high->unk400.size; ++i) {
            const std::int32_t index = high->unk400.At(i);
            BGSAction* const   queuedAction = GetDefaultAction(GetDefaultObjectManager(), index);
            if (queuedAction) {
                TESActionData actionData(kActionType2, a_subject, queuedAction, nullptr);
                actionData.Process();
            }
        }
        high->unk400.Clear();
    }
}
