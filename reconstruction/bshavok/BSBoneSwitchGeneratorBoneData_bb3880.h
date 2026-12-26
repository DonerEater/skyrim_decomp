// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoneSwitchGeneratorBoneData: EXE_RTTI
// unk30, unk38, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBoneWeightArray_b01390.h"

class BSBoneSwitchGeneratorBoneData : public hkbBindable
{
public:
    BSBoneSwitchGeneratorBoneData(const BSBoneSwitchGeneratorBoneData& a_other);
    ~BSBoneSwitchGeneratorBoneData() override;

    hkbGenerator*                unk30;  // 30
    hkRefPtr<hkbBoneWeightArray> unk38;  // 38
};
static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData size");
