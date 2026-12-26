// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x101ec30 CameraHistory101ec30::Advance
// CI hash: 0x101ec30 ?Advance@CameraHistory101ec30@@QEAAXPEAUCameraState101ec30@@@Z
// Adapted bodies: none
#include "CameraHistory101ec30_101ec30.h"

// The current values become the previous ones, and the next values the current ones.
void CameraHistory101ec30::Advance(CameraState101ec30* a_state)
{
    a_state->previousMatrix = a_state->currentMatrix;
    a_state->currentMatrix = a_state->nextMatrix;
    a_state->previousPosition = a_state->currentPosition;
    a_state->currentPosition = a_state->nextPosition;
}
