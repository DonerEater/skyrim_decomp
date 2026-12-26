// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa46240 papyrus::ObjectReference::IsInDialogueWithPlayer
// CI hash: 0xa46240 ?IsInDialogueWithPlayer@ObjectReference@papyrus@@SA_NPEAXIPEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "ObjectReference_a46240.h"

// Script native: tells whether the player is talking to the reference. An actor answers for itself; a talking
// activator is in dialogue when it is the current speaker.
bool papyrus::ObjectReference::IsInDialogueWithPlayer(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self)
{
    TESObjectREFR* const actor = AsActor(a_self);
    if (actor) {
        return Function672e00(actor);
    }
    if (a_self->objectReference->formType == FormType::TalkingActivator) {
        const std::uint32_t speaker = g_menuTopicManager31df408->speaker.handle;
        BSPointerHandle<TESObjectREFR> handle;
        return speaker == a_self->CreateRefHandle(&handle)->handle;
    }
    return false;
}
