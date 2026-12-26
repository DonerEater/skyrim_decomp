// Source exposure: mixed (community headers, names from a sibling symbol file through MemoryManager.h; CrashLogger PDB names and layouts, sibling decompilation code through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17c7370 g_array_3699be8 (teardown)
// CI hash: 0x17c7370 ??__Fg_array_3699be8@@YAXXZ
// Adapted bodies: none
// g_array_3699be8: GUESS(low); as in Element10a700.cpp. Other names as labelled in the header.
#include "String17c7370.h"

// The compared function is the exit handler that destroys the array. Element10a700.cpp has the function that sets it up.
OwningArray5b6ed0<String17c7370> g_array_3699be8;
