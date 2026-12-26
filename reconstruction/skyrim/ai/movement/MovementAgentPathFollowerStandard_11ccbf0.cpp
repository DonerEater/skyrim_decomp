// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through the shared headers skyrim/ai/movement/MovementAgent.h, bscore/BSTSmartPointer.h and gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ccbf0 MovementAgentPathFollowerStandard_11ccbf0::~MovementAgentPathFollowerStandard_11ccbf0
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11ccbf0.h"

// Take both sinks out of the registry before the members go away.
MovementAgentPathFollowerStandard_11ccbf0::~MovementAgentPathFollowerStandard_11ccbf0()
{
    if (unk108) {
        unk108->Unregister(&g_unk_3350950);
        unk108->Unregister(&g_unk_3350948);
        unk108 = nullptr;
    }
}
