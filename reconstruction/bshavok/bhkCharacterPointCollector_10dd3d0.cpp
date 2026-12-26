// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community and sibling declarations through the included headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10dd3d0 bhkCharacterPointCollector::bhkCharacterPointCollector
// CI hash: 0x10dd3d0 ??0bhkCharacterPointCollector@@QEAA@PEAV0@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_a_o2_mbstarray-hkdisablemathconstructors.cpp:134 resembles the constructor (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "bhkCharacterPointCollector_10dd3d0.h"

// Starts empty and without a limit.
bhkCharacterPointCollector::bhkCharacterPointCollector(bhkCharacterPointCollector* a_other) :
    other(a_other)
{
    StartOver();
}
