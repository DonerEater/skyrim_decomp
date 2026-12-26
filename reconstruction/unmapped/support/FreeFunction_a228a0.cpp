// Source exposure: mixed (class names in the pinned image; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa228a0 GetTeleportHelper
// Adapted bodies: none
#include "FreeFunction_a228a0.h"

// Returns the only object of the class, which is built on the first call.
SkyrimScript::LatentPlayerMover* GetTeleportHelper()
{
    static SkyrimScript::LatentPlayerMover mover;
    return &mover;
}
