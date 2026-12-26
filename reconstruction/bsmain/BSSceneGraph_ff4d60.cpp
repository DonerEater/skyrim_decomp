// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling sources and PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff4d60 BSSceneGraph::`scalar deleting destructor'
// CI hash: 0xff4d60 ??_GBSSceneGraph@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSSceneGraph_ff4d60.h"

// Lets go of the camera before the array of objects is destroyed.
BSSceneGraph::~BSSceneGraph()
{
    camera = nullptr;
}
