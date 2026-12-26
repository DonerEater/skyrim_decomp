// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with offsets and members from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c1c40 SkyrimScript::PathingCallbackMgr::PathingCallbackMgr
// CI hash: 0x9c1c40 ??0PathingCallbackMgr@SkyrimScript@@QEAA@XZ
// Adapted bodies: the constructor, from momusdigital/f4_decomp
// src/f4staging/f4blk_141330000_f_f4.cpp, revision ac7151ed, CC0-1.0.
#include "PathingCallbackMgr_9c1c40.h"

namespace SkyrimScript
{
// Starts to listen for path events when their sender exists.
PathingCallbackMgr::PathingCallbackMgr()
{
    if (g_pathEventOwner32309f0) {
        g_pathEventOwner32309f0->pathEvents.RegisterSink(this);
    }
}
}
