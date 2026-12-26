// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf46420 NiTrigon::GetPoint
// CI hash: 0xf46420 ?GetPoint@NiTrigon@@QEBA?AUNiPoint3@@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_1_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:46 NiTrigon::GetPoint (CC0-1.0)
// Adapted bodies: NiTrigon::GetPoint from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "NiTrigon_f46420.h"

// Starts at the corner and goes along each edge by its share.
NiPoint3 NiTrigon::GetPoint(float a_param0, float a_param1) const
{
    return origin + edge0 * a_param0 + edge1 * a_param1;
}
