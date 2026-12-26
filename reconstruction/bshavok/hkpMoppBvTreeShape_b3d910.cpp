// Source exposure: mixed (community headers; sibling decompilation code through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3d910 hkpMoppBvTreeShape::hkpMoppBvTreeShape
#include "hkpMoppBvTreeShape_b3d910.h"

// Rebuilds a loaded shape in place: the tables and the types, and the copies of what the code holds.
hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkFinishLoadedObjectFlag a_flag) :
    hkMoppBvTreeShapeBase(a_flag),
    child(a_flag)
{
    if (a_flag.finishing == 1) {
        type = hkpShapeType::kMOPP;
        const hkpMoppCode* moppCode = code;
        codeInfoCopy = moppCode->info.offset;
        moppData = moppCode->data._data;
        moppDataSize = moppCode->data._size;
    }
}
