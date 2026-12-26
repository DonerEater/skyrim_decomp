// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names and community headers through MovementStateTweener_12331d0.h; Fallout 4 PDB names through the included header; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1233870 MovementStateTweener1233870::DoGetMovementSpeed
// CI hash: 0x1233870 ?DoGetMovementSpeed@MovementStateTweener1233870@@UEAAMXZ
// Adapted bodies: none
#include "MovementStateTweener1233870.h"

// The speed of the wrapped state with the offset taken off.
float MovementStateTweener1233870::DoGetMovementSpeed()
{
    return GetSpeedLessOffset(*this, provider);
}
