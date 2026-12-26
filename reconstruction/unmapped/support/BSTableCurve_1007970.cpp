// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1007970 BSTableCurve::dtor_deleting
// CI hash: 0x1007970 ??_GBSTableCurve@@UEAAPEAXI@Z
// 0x1007670 BSTableCurve::~BSTableCurve
// CI hash: 0x1007670 ??1BSTableCurve@@UEAA@XZ
// Adapted bodies: none
#include "BSTableCurve_1007970.h"

// Frees the curve sample table via the memory manager before running base destruction.
BSTableCurve::~BSTableCurve()
{
    delete[] tableData;
    tableData = nullptr;
    count = 0;
}
