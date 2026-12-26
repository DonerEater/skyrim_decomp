// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17b0d90 g_array_3273970 (teardown)
// CI hash: 0x17b0d90 ??__Fg_array_3273970@@YAXXZ
// Adapted bodies: none
// g_array_3273970: GUESS(low); as in bscore/BSTArray_e3b40.cpp. Other names as labelled in the header.
#include "PendingSounds17b0d90.h"

// The compared function is the exit handler that destroys the array. bscore/BSTArray_e3b40.cpp has the function that sets it up, with room for 16 elements.
OwningArray5b6ed0<PendingSounds17b0d90> g_array_3273970(16);
