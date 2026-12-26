// Source exposure: mixed (the pinned image listing and its RTTI; community PDB facts; community declarations and 2013 map names, some of them through the included headers).
// Code origin: the alpha group blocks and AlphaGroupQueue::Clear are adapted from the merged BSCullingProcess_fee050.h (gamebryo/nimain, MIT); the destructor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfed8e0 BSCullingProcess::~BSCullingProcess
// CI hash: 0xfed8e0 ??1BSCullingProcess@@UEAA@XZ
// Adapted bodies: AlphaGroupQueue::Clear, from the merged gamebryo/nimain/BSCullingProcess_fee050.h (MIT)
#include "BSCullingProcess_fed8e0.h"

// Deletes the portal graph entry. The alpha groups are then emptied, and the arrays and the room table release their storage.
BSCullingProcess::~BSCullingProcess()
{
    delete portalGraphEntry;
}
