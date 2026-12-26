// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBoneIndexArray: EXE_RTTI
// boneIndices: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

// The bones that something applies to.
class hkbBoneIndexArray : public hkbBindable
{
public:
    hkbBoneIndexArray() : boneIndices(nullptr) {}

    hkArray<std::int16_t> boneIndices;  // 30
};
static_assert(sizeof(hkbBoneIndexArray) == 0x40, "hkbBoneIndexArray size");
