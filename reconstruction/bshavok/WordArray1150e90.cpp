// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1150e90 WordArray1150e90::operator=
// CI hash: 0x1150e90 ??4WordArray1150e90@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "WordArray1150e90.h"

// Makes the array equal to another one.
WordArray1150e90& WordArray1150e90::operator=(const WordArray1150e90& a_other)
{
    Assign(a_other);
    return *this;
}
