// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from skyrim/camera/BGSCameraPath_317040.cpp of pull request 4298 at cd256d2f7d, same contributor (MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x317010 BGSCameraPath::Function317010
// CI hash: 0x317010 ?Function317010@BGSCameraPath@@QEAAXXZ
// Adapted bodies: BGSCameraPath::Function317040 from skyrim/camera/BGSCameraPath_317040.cpp of pull request 4298 at cd256d2f7d, same contributor (MIT)
#include "BGSCameraPath_317010.h"

// Sets the first flag of the path data and clears the second; presumably this selects the mode without zoom.
void BGSCameraPath::Function317010()
{
    data.zoomDisable = 1;
    data.zoomShotList = 0;
}
