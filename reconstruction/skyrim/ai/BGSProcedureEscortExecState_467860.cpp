// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the first half of the opened Fallout 4 sibling body, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_0_o2.cpp:1004 BGSProcedureEscortExecState_1406d08c0::InitLoadGame (CC0-1.0)
// 0x467860 BGSProcedureEscortExecState::InitLoadGame
// CI hash: 0x467860 ?InitLoadGame@BGSProcedureEscortExecState@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: InitLoadGame
// g_playerHandle3230774, actor, process: GUESS(low)
#include "BGSProcedureEscortExecState_467860.h"

#include "../../skyrim_shared/saveload/BGSLoadFormBuffer_467860.h"
#include "ActorProcess_6e9330.h"
#include "BGSProcessContext.h"

extern const BSPointerHandle<Actor> g_playerHandle3230774;

// Tells the loaded actor's process whether the player is one of those it escorts.
void BGSProcedureEscortExecState::InitLoadGame(BGSLoadFormBuffer* a_buffer)
{
    if (!a_buffer->SkipActorInitialization()) {
        Actor* const actor = a_buffer->formData.GetActor();
        if (actor && actor->currentProcess) {
            actor->currentProcess->SetEscortingPlayer(EscortedActorsA.Find(g_playerHandle3230774) != ActorHandleArray::kNotFound);
        }
    }
}
