// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the compared body and its types adapted from the cited sibling, with offsets, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:320
// 0x12133a0 MovementControllerAI::UpdateLargeDelta
// Adapted bodies: MovementControllerAI::UpdateLargeDelta, MovementUpdateDataLargeDelta, MovementVector4 and ActiveArbiterSmartPtr from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:320 and the types above it (CC0-1.0)
#include "MovementControllerAI_12133a0.h"

// Lets every active arbiter make its large update and hands the events they raised to the caller.
void MovementControllerAI::UpdateLargeDelta(float delta, MovementHandlerOutputDataLargeDelta& output)
{
    MovementUpdateDataLargeDelta update(delta);
    for (std::uint32_t index = 0; index < arbiters.size(); ++index) {
        if (arbiters[index].IsActive()) {
            arbiters[index]->UpdateLargeDelta(update);
        }
    }
    update.output.events.Swap(output.events);
}
