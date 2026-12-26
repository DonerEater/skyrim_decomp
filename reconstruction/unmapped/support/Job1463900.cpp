// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from the merged CallbackJob_1462390 (unmapped/support); the first members follow Job1465fd0 of unmapped/support/Job14220a0.h of the open pull request 4239 at a95a2c4e37 (same contributor, CC0-1.0); the operation and its link follow Operation1481a20 of unmapped/support/Object1421ed0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); tables, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1463900 Job1463900::`scalar deleting destructor'
// CI hash: 0x1463900 ??_GJob1463900@@UEAAPEAXI@Z
// Adapted bodies: Job1463900::~Job1463900, from CallbackJob_1462390::~CallbackJob_1462390 (reconstruction/unmapped/support/CallbackJob_1462390.cpp); ~PeerLink1463900, from ~PeerLink1481a20 of that pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "Job1463900.h"

// Detaches from the object that waits first, so that it cannot reach the members while they are destroyed. The compiler's
// deleting destructor, which is what is compared, does this and then frees the object when asked to.
Job1463900::~Job1463900()
{
    Detach();
}
