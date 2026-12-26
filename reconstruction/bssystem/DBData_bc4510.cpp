// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc4510 BShkbHkxDB::DBData::DBData
// Adapted bodies: none
#include "DBData_bc4510.h"

// Creates database data with nothing attached. The loader base has no constructor of its own, so naming it here zeroes it first.
BShkbHkxDB::DBData::DBData() :
    hkLoader(),
    unk20(nullptr)
{}
