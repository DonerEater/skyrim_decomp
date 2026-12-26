// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through GFxResourceLib_d06b90.h; Fallout 4 sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_7_f4.cpp:174 resembles ResourceSlot::ResourceSlot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd06b90 GFxResourceLib::ResourceSlot::ResourceSlot
#include "GFxResourceLib_d06b90.h"

// Starts the wait for the resource that a_key names.
GFxResourceLib::ResourceSlot::ResourceSlot(GFxResourceWeakLib* a_lib, const GFxResourceKey& a_key) :
    resolveComplete(false, false)
{
    lib = a_lib;
    state = ResolveState::kInProgress;
    resource = nullptr;
    key = a_key;
}
