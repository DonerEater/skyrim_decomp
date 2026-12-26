// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names and community headers through MovementStateTweener1233870.h; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1234530 MovementStateFollowPath1234530::DoGetMovementSpeed
// CI hash: 0x1234530 ?DoGetMovementSpeed@MovementStateFollowPath1234530@@UEAAMXZ
// Adapted bodies: none
#include "MovementStateFollowPath1234530.h"

// The speed of the wrapped state with the offset taken off.
float MovementStateFollowPath1234530::DoGetMovementSpeed()
{
    return GetSpeedLessOffset(*this, provider);
}
