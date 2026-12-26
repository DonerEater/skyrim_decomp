// Source exposure: mixed (the pinned image listing; community declarations, names from sibling sources and PDB facts through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the field order follows the matched save counterpart 0xf5d220 (reconstruction/gamebryo/nianimation/NiBlendInterpolator_f5d220.cpp).
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d110 InterpItem::LoadBinary
// CI hash: 0xf5d110 ?LoadBinary@InterpItem@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "InterpItem_f5d110.h"

// Loads the source link and then the blend weight, normalized weight, rank and ease timer.
void InterpItem::LoadBinary(NiStream& a_stream)
{
    blendSource = ReadInterpolatorLink(a_stream);
    NiStreamValue::Read(a_stream.iStr, blendWeight);
    NiStreamValue::Read(a_stream.iStr, normalizedWeight);
    NiStreamValue::Read(a_stream.iStr, rank);
    NiStreamValue::Read(a_stream.iStr, easeTimer);
}
