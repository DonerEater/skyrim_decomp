// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference, papyrus::ObjectReference::IsInDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager, TESObjectREFR, TESForm, FormType: from skyrim/interface/MenuTopicManager_5f0730.h, labelled there
// g_menuTopicManager31df408: GUESS(low); the name the merged unit skyrim/interface/BranchTopicVisitor5f14e0_5f14e0.h uses
// Function672e00: GUESS(low); the merged unit skyrim_shared/actors/Owner672e00.h gives this function one more argument
// AsActor, a_reference, a_actor, a_vm, a_stackId, a_self, actor, speaker, handle: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/interface/MenuTopicManager_5f0730.h"

extern MenuTopicManager* g_menuTopicManager31df408;

bool Function672e00(TESObjectREFR* a_actor);

// The reference when it is an actor, or null.
inline TESObjectREFR* AsActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? a_reference : nullptr;
}

namespace papyrus
{
    // The natives of the ObjectReference script.
    class ObjectReference
    {
    public:
        static bool IsInDialogueWithPlayer(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self);
    };
}
