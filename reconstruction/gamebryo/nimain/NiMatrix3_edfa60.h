// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiMatrix3, entry: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearTiny, ClearTinyNumber, a_number, column, kTiny, row: GUESS(low)
#pragma once

// A 3 by 3 rotation matrix. The class of NiMatrix3_eddc30.h, without its inline functions.
class NiMatrix3
{
public:
    // Sets every number to zero that is almost zero.
    void ClearTiny();  // compared: 0xedfa60

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
