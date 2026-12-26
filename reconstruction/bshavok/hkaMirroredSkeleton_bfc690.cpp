// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfc690 hkaMirroredSkeleton::Functionbfc690
// CI hash: 0xbfc690 ?Functionbfc690@hkaMirroredSkeleton@@QEAAXHAEBUhkVector4@@@Z
// Adapted bodies: none.
#include "hkaMirroredSkeleton_bfc690.h"

// Copies four floats into the element after the given index. The merged getter beside it (0xbfc670 in leaves/IndexedAccess.cpp) skips
// the first element in the same way; what that element holds is not known.
void hkaMirroredSkeleton::Functionbfc690(std::int32_t a_index, const hkVector4& a_value)
{
    unk30[a_index + 1] = a_value;
}
