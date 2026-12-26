// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74f50 SharedImage_d74f50::`scalar deleting destructor'
// CI hash: 0xd74f50 ??_GSharedImage_d74f50@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SharedImage_d74f50.h"

// The compared function is the deleting destructor; this constructor makes the compiler write it.
SharedImage_d74f50::SharedImage_d74f50() {}
