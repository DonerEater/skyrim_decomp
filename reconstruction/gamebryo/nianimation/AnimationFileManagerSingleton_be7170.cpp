// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the array that reserves in its constructor follows BSTArray_14e9100 (reconstruction/bscore/BSTreeNode_14e9100.h, merged, MIT), and the singleton base follows reconstruction/bsscript/PathingCallbackMgr_9c1cd0.h (merged, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe7170 AnimationFileManagerSingleton::AnimationFileManagerSingleton
// CI hash: 0xbe7170 ??0AnimationFileManagerSingleton@@QEAA@XZ
// Adapted bodies: the constructor of BSTArray_be7170, from BSTArray_14e9100 (reconstruction/bscore/BSTreeNode_14e9100.h, merged, MIT); the bases of BSTSingletonSDM, from reconstruction/bsscript/PathingCallbackMgr_9c1cd0.h (merged, MIT).
#include "AnimationFileManagerSingleton_be7170.h"

// Builds the one manager with nothing queued or loaded, and with room for 120 entries in the last array.
AnimationFileManagerSingleton::AnimationFileManagerSingleton() :
    queuedAnimations(0),
    unk68(0),
    unk88(kUnk88Capacity)
{
}
