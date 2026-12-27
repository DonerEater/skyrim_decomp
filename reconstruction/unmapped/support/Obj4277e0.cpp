// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through skyrim_shared/facegen/FutBinaryFileC_15a0260.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4277e0 BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile
// CI hash: 0x4277e0 ??1BSResourceFaceGenBinaryFile@@UEAA@XZ
// Adapted bodies: none
#include "Obj4277e0.h"

// Deletes the part; the base closes the file.
BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile()
{
    delete part;
    part = nullptr;
}
