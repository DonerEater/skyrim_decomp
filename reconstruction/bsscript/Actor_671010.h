// Source exposure: mixed (community declarations; sibling sources; sibling symbol map through an included header; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: Predestroy is adapted from f4blk_140d60000_f_o2.cpp:1299 where the two agree, corrected to the pinned image listing; the inline CleanUpOtherMobileObjects was drafted from the listing, f4blk_140d90000_6_f4.cpp:137 was read after that and gave names only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (named by the origin check after the code was written; CC0-1.0)
// Adapted bodies: GetProcessLevel follows f4blk_140d60000_f_o2.cpp; CleanUpOtherMobileObjects is the body of the unit skyrim_shared/actors/Actor_690cb0.cpp
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// kActorMemoryContext: GUESS(low)
// Set3D17fcd0, a_ref, a_object, a_queued: GUESS(low); as in the merged unit skyrim/papyrus/ObjectReference_a45360.h
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "../skyrim/ai/ProcessLists_7858c0.h"
#include "../skyrim_shared/forms/TESDataHandler_219ded8.h"
#include "../skyrim_shared/magic/MagicItem_150df0.h"
#include "../skyrim_shared/refs/TESObjectREFR_2f60c0.h"
#include "../bsaudio/BSSoundHandle_164a40.h"

// Partial view: only its count; the base classes and members around it are left out.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();  // 00
};

// Gives a reference another model, or none, while it holds the lock of the reference; calls the virtual Set3D.
void Set3D17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queued);  // callee at 0x17fcd0

// The level the actor's process runs at, or kNone without a process.
inline PROCESS_TYPE Actor::GetProcessLevel() const
{
    return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
}

// Makes every other high actor and the player stop looking at this actor, and stops the player from aiming at it.
// The image also has a copy of this function at 0x690cb0, the unit Actor_690cb0.cpp.
inline void Actor::CleanUpOtherMobileObjects()
{
    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
        const ActorRefPtr actor(g_processLists219e570->highActorHandles[i]);
        if (actor && actor.get() != this) {
            // NOTE: original; the process of a high actor is not tested.
            actor->currentProcess->RemoveHeadTrackTarget(this);
        }
    }
    if (g_player3230778 && g_player3230778->currentProcess) {
        g_player3230778->currentProcess->RemoveHeadTrackTarget(this);
    }
    if (g_player3230778 && g_player3230778->GetAutoAimActorSimple().handle == CreateRefHandle().handle) {
        g_player3230778->ClearAutoAim();
    }
}
