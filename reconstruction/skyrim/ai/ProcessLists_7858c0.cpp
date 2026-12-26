// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:543
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:3827 (ProcessLists::StopAllActorsInDialog of an earlier game, the same steps)
// 0x7858c0 ProcessLists::StopAllActorsInDialog
// Adapted bodies: none
#include "ProcessLists_7858c0.h"

// Ends the dialogue of every high-process actor that is in dialogue and whose current target is not the player.
void ProcessLists::StopAllActorsInDialog()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor && actor->IsInDialogue() && ObjectRefPtr(actor->GetCurrentTarget()).get() != g_player3230778) {
            actor->EndDialogue();
        }
    }
}
