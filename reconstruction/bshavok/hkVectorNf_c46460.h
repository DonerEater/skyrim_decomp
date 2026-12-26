// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkVectorNf_c46460: STANDIN GUESS(low); a view of hkVectorNf, whose merged declaration does not have this function
// hkVectorNf_c46460::GetSum, source, sum, total, result, pairs, vectorCount: GUESS(low)
// hkVectorNf, hkVector4f: from bshavok/hkVectorNf_c46050.h and bshavok/hkMatrix3f_aab170.h, labelled there
#pragma once

#include "bshavok/hkVectorNf_c46050.h"

// A list of floats that is stored in whole vectors of four.
class hkVectorNf_c46460 : public hkVectorNf
{
public:
    // The sum of all floats in all four lanes; the unused ones in the last vector are added too.
    hkVector4f GetSum() const;  // compared: 0xc46460
};
