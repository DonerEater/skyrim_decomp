// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x317040 BGSCameraPath::Function317040
// CI hash: 0x317040 ?Function317040@BGSCameraPath@@QEAAXXZ
// Adapted bodies: none
#include "BGSCameraPath_317040.h"

// Clears the first flag of the path data and sets the second; presumably this selects the zoom mode that follows the shot list.
void BGSCameraPath::Function317040()
{
    data.zoomDisable = 0;
    data.zoomShotList = 1;
}
