// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10d5520 HkpObj_10d5520::ProcessAgentToi
// Adapted bodies: none
#include "HkpObj_10d5520.h"

// Resets output state, runs the agent entry, flushes buffered results, and reports any TOI hit.
void HkpObj_10d5520::ProcessAgentToi(AgentEntry_10d5520* entry, CollisionInput_10d5520* input, ToiOutput_10d5520* output)
{
    const float kMaxReal = 3.402820018375656e38f;
    output->bestFraction = kMaxReal;
    output->currentPtr = output->buffer;
    output->unk3090 = 0;

    AgentTableSlot_10d5520* slot = &input->dispatcher->slots[entry->agentType];
    input->currentSlot = slot;
    input->currentFlags = slot->flags;

    DispatchAgent_10d5520(entry, input, output, entry->agent);

    if (g_SkipToiFlush_10d5520 != 1) {
        if (output->currentPtr != output->buffer) {
            entry->agent->Flush(entry->bodyA, entry->bodyB, input, output);
        }
        if (kMaxReal != output->bestFraction) {
            HandleToiResult(output, entry);
        }
    }
}
