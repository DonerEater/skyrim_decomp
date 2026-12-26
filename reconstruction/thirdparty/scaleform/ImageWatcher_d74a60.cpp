// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74a60 ImageWatcher_d74a60::~ImageWatcher_d74a60
// CI hash: 0xd74a60 ??1ImageWatcher_d74a60@@UEAA@XZ
// Adapted bodies: none
#include "ImageWatcher_d74a60.h"

// Stops listening to the source.
ImageWatcher_d74a60::~ImageWatcher_d74a60()
{
    source->Remove(&OnChange, this);
}
