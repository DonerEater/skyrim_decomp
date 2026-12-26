// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the holder of a counted object follows thirdparty/scaleform/GASGlobalContext_d1d4e0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1d610 GASLocalFrame::`scalar deleting destructor'
// CI hash: 0xd1d610 ??_GGASLocalFrame@@UEAAPEAXI@Z
// Adapted bodies: CollectablePtrd1d610::~CollectablePtrd1d610 and its Drop follow CollectablePtrd1d4e0 and GCNode::Release in thirdparty/scaleform/GASGlobalContext_d1d4e0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
#include "GASLocalFrame_d1d610.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
GASLocalFrame::GASLocalFrame() {}
