// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/havok/bgsacousticspacelistener.cpp:169
// Adapted bodies: BGSAcousticSpaceListener::ContactPointAddedCallback, after the cited sibling body; ObjectRefHandleSet::Remove follows the merged bscore/BSTHashMap4b6800.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f5e10 BGSAcousticSpaceListener::ContactPointAddedCallback
#include "BGSAcousticSpaceListener_3f5e10.h"

// Hears that the player, or the camera in third person, has touched the edge of an acoustic space, and switches that space on.
bool BGSAcousticSpaceListener::ContactPointAddedCallback(hkpRootCdPoint& a_point)
{
    TESObjectREFR* spaceRef = nullptr;
    if (g_player3230778->Is3rdPersonVisible()) {
        if (a_point.rootCollidableB == PlayerCamera::spSingleton->rigidBody->GetCollidable()) {
            spaceRef = TESHavokUtilities::FindCollidableRef(a_point.rootCollidableA);
        }
    } else if (TESHavokUtilities::FindCollidableRef(a_point.rootCollidableB) == g_player3230778) {
        spaceRef = TESHavokUtilities::FindCollidableRef(a_point.rootCollidableA);
    }
    if (spaceRef) {
        if (!bufferRemovalOperations || !DequeueRemoval(NiPointer<TESObjectREFR>(spaceRef))) {
            static_cast<BGSAcousticSpace*>(spaceRef->data.objectReference)->Activate();
        }
        return true;
    }
    return false;
}
