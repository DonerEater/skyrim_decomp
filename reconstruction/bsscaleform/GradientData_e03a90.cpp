// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: GradientData_e03a90::~GradientData_e03a90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe03a90 GradientData_e03a90::~GradientData_e03a90
// CI hash: 0xe03a90 ??1GradientData_e03a90@@UEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:684
// Adapted bodies: GradientData_e03a90::~GradientData_e03a90.
// CrashLogger lists 0xe03a90 as the same member; its name there only adds a namespace or a suffix.
#include "GradientData_e03a90.h"

// Frees the buffer, then the counted base ends.
GradientData_e03a90::~GradientData_e03a90()
{
    if (data) {
        g_globalHeap->Free(data);  // the heap is at 0x3275ae0
    }
}
