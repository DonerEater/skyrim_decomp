// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBoneWeightArray: EXE_RTTI
// unk30, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The weight of each bone of a skeleton.
class hkbBoneWeightArray : public hkbBindable
{
public:
    hkbBoneWeightArray(const hkbBoneWeightArray& a_other);
    ~hkbBoneWeightArray() override;

    hkArray<float> unk30;  // 30
};
static_assert(sizeof(hkbBoneWeightArray) == 0x40, "hkbBoneWeightArray size");
