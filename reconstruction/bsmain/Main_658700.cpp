// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x658700 Main::Function658700
// Adapted bodies: none in this file; the header names the adapted helpers
#include "Main_658700.h"

// Empties the list of the first-person geometry and, when asked, collects the visible parts of the player's first-person model again.
void Main::Function658700(bool a_accumulate)
{
    g_firstPersonCuller3436040->ClearCollectedGeometry();
    if (a_accumulate) {
        // NOTE: original, the model is used without a null check
        NiAVObject* const firstPerson = g_player3230778->Get3D1(true);
        firstPerson->flags &= ~NiAVObject::kHidden;

        CullDescriptor descriptor;
        descriptor.camera = g_camera3436220;
        descriptor.sceneRoot = firstPerson;
        descriptor.geometryListProcess = g_firstPersonCuller3436040;
        descriptor.DispatchCullAndAccumulate(0, 1);

        firstPerson->flags |= NiAVObject::kHidden;
    }
}
