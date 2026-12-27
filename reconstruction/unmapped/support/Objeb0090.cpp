// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xeb0090 Objeb0090::Objeb0090
// CI hash: 0xeb0090 ??0Objeb0090@@QEAA@PEBD@Z
// Adapted bodies: none
#include "Objeb0090.h"

// Splits a path.
Objeb0090::Objeb0090(const char* a_path) :
    unk303(0)
{
    _splitpath_s(a_path, drive, sizeof(drive), directory, sizeof(directory), fileName, sizeof(fileName), extension, sizeof(extension));
}
