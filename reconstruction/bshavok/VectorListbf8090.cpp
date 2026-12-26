// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf8090 VectorListbf8090::VectorListbf8090
// CI hash: 0xbf8090 ??0VectorListbf8090@@QEAA@AEBV0@@Z
// 0xbf83f0 VectorListbf8090::Assign
// CI hash: 0xbf83f0 ?Assign@VectorListbf8090@@QEAAXAEBV1@@Z
// Adapted bodies: none.
#include "VectorListbf8090.h"

// Starts empty, then takes over the numbers and the vectors.
VectorListbf8090::VectorListbf8090(const VectorListbf8090& a_other)
{
    unk14 = a_other.unk14;
    unk10 = a_other.unk10;
    vectors.Assign(a_other.vectors);
}

// Takes over the numbers and the vectors of another list.
void VectorListbf8090::Assign(const VectorListbf8090& a_other)
{
    unk14 = a_other.unk14;
    unk10 = a_other.unk10;
    vectors.Assign(a_other.vectors);
}
