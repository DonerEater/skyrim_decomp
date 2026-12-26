// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3b70 TESNPC::Function3c3b70
// Adapted bodies: none; the sibling body f4blk_140670000_b_o2.cpp:394 does nearly the same
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_b_o2.cpp:394
#include "TESNPC_3c3b70.h"

// Gives the character its head node: the ready-made one where that is allowed and found, else one built by the race. A ready-made
// head that turns out unusable is dropped first.
void TESNPC::Function3c3b70(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3)
{
    if (race->HasFaceGenHead()) {
        const std::uint32_t overlays = GetNumBaseOverlays();
        TESNPC*             npc = this;
        if (faceNPC) {
            npc = faceNPC;
        }
        const bool loaded = g_bUseFaceGenPreprocessedHeads.data.b && overlays == 0 && npc->Function3c2ec0(a_head, a_arg3);
        if (!loaded) {
            // NOTE: original; the setting and the overlay count are tested again.
            if (g_bUseFaceGenPreprocessedHeads.data.b && this != g_player3230778->data.objectReference && overlays == 0) {
                QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(a_head.get()));
                a_head = nullptr;
                Function3c14a0();
            }
            race->Function3e7d10(a_head, npc, true, false);
        }
    }
}
