// Build sse-steam-1-7-104. Source exposure: binary-analysis (class names and bases from the image's RTTI; the object size and the inlined destructor body from the pinned image listing; CrashLogger PDB names and Fallout 4 sibling (f4_decomp) names through the included headers).
// Labels: v2
// SPDX-License-Identifier: CC0-1.0
// RVA 0x11d5a40, 62 bytes: IMovementSetGoal scalar deleting destructor; the inline destructors chain to the out-of-line IMovementInterface destructor.
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// CI hash: 0x11d5a40 ??_GIMovementSetGoal@@UEAAPEAXI@Z
#include "IMovementSetGoal_11d5a40.h"

// The constructor emits the vftable and with it the deleting destructor in this object.
IMovementSetGoal::IMovementSetGoal()
{
}
