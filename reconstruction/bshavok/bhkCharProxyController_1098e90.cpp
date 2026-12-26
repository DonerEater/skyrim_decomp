// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; sibling symbol map; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the inline bhkCharacterProxy::CheckSupport is adapted from the cited sibling body, corrected to the pinned image listing; ScopedWorldReadLock follows the merged bshavok/BhkCharRigidBodyController_109b570.cpp; the rest is an original reconstruction from the listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_7_o2.cpp:670
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1098e90 bhkCharProxyController::CheckSupportImpl
// Adapted bodies: none in this file; the inline helpers are named in the header
#include "bhkCharProxyController_1098e90.h"

// Takes back the permission to jump and lets the proxy look for the ground below the character.
void bhkCharProxyController::CheckSupportImpl()
{
    flags &= ~kCanJump;
    proxy.CheckSupport(g_vector3337710, surfaceInfo);
}
