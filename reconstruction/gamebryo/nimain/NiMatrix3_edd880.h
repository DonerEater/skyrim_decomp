// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiMatrix3, entry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Functionedd880, a_other: GUESS(low)
#pragma once

// A 3 by 3 rotation matrix.
// RULE-EXCEPTION: R1, partial view of the matrix: no accepted declaration of it has this member.
struct NiMatrix3
{
    // Returns a_other times this matrix times the transpose of a_other.
    NiMatrix3 Functionedd880(const NiMatrix3& a_other) const;  // compared: 0xedd880

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
