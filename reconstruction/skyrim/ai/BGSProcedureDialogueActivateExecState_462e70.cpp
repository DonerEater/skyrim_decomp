// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x462e70 BGSProcedureDialogueActivateExecState::Init
// CI hash: 0x462e70 ?Init@BGSProcedureDialogueActivateExecState@@QEAAXAEAV?$BSPointerHandle@VActor@@@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:472
// Adapted bodies: the steps of Init, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:472 (CC0-1.0)
#include "BGSProcedureDialogueActivateExecState_462e70.h"

extern const float g_waitRadius1820e34;  // data at 0x1820e34

// Starts the state for one speaker, who waits near the actor to speak to.
void BGSProcedureDialogueActivateExecState::Init(BSPointerHandle<Actor>& a_actorToSpeakTo, bool a_headTrackTarget)
{
    constexpr std::uint32_t kLocationContext = 0x73;

    actorToSpeakTo = a_actorToSpeakTo;
    headTrackTarget = a_headTrackTarget;
    dialogueExecState = nullptr;
    waitLocation = nullptr;

    const ActorPointer18ff80 actor(a_actorToSpeakTo);
    if (actor) {
        const AutoMemContext           context(kLocationContext);
        const NiPointer<TESObjectREFR> ref(actor);
        waitLocation = BGSAIWorldLocationRefRadius::Allocate(ref, g_waitRadius1820e34);
    }
}
