// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc467a0 Vector_c467a0::Vector_c467a0
// CI hash: 0xc467a0 ??0Vector_c467a0@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "Vector_c467a0.h"

// Copies a vector into a block of its own. An empty one gets no block, and its element pointer is not set.
Vector_c467a0::Vector_c467a0(const Vector_c467a0& a_other) :
    size(a_other.size),
    capacityAndFlags(0)
{
    if (a_other.size) {
        const std::int32_t vectorCount = (a_other.size + 3) >> 2;
        elements = static_cast<hkVector4*>(GetThreadHeapc467a0().BlockAlloc(vectorCount * static_cast<int>(sizeof(hkVector4))));
        CopyVectorsc467a0(elements, a_other.elements, vectorCount);
        capacityAndFlags = kTopFlag;
    }
}
