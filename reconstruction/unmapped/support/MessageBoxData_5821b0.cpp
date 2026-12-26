// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through BSString_5821b0.h, BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5821b0 MessageBoxData::MessageBoxData
// CI hash: 0x5821b0 ??0MessageBoxData@@QEAA@XZ
// Adapted bodies: none
#include "MessageBoxData_5821b0.h"

// Starts with no text and no buttons.
MessageBoxData::MessageBoxData() :
    type(0),
    cancelId(-1),
    callback(nullptr),
    depth(10)
{}
