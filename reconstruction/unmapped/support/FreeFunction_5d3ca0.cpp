// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of a pending dispel list processor.
// Function5d3ca0, MagicTarget_5d3ca0, DispelNode_5d3ca0, ActiveEffect_5d3ca0, ActiveEffectList_5d3ca0, MagicItem_5d3ca0, ActorHandle_5d3ca0, TestBit_5d3ca0 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x5d3ca0 Function5d3ca0

#include "FreeFunction_5d3ca0.h"

// Drains the pending dispel list, cancelling matching active effects and freeing each node.
void Function5d3ca0(MagicTarget_5d3ca0* a_self) {
    while (DispelNode_5d3ca0* node = a_self->pendingDispels) {
        a_self->pendingDispels = node->next;
        a_self->DispelMatching(node->spell, node->targetEffect, node->caster);
        delete node;
    }
}
