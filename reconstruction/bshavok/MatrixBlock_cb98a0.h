// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MatrixBlock_cb98a0, Functioncb98a0, matrices, a_other: GUESS(low)
// SubtractColumns, a_target, a_source: GUESS(low); does what the merged hkMatrix3f::sub does, but as an inline function
// hkMatrix3f, hkVector4f: from the included headers, labelled there
#pragma once

#include "bshavok/hkMatrix3f_aab170.h"

// Four matrices, perhaps the quarters of one with six rows and six columns.
class MatrixBlock_cb98a0
{
public:
    void Functioncb98a0(const MatrixBlock_cb98a0& a_other);  // compared: 0xcb98a0

    hkMatrix3f matrices[4];  // 00
};
static_assert(sizeof(MatrixBlock_cb98a0) == 0xC0, "MatrixBlock_cb98a0 size");
