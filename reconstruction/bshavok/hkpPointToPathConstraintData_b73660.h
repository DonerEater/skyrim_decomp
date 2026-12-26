// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPointToPathConstraintData: EXE_RTTI
// unk18, unk30, unk38, unk3C, unk40: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Holds a point of one body to a curve that is fixed in the other.
class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    hkpPointToPathConstraintData();
    ~hkpPointToPathConstraintData() override;

    BridgeAtom          unk18;     // 18
    hkReferencedObject* unk30;     // 30
    float               unk38;     // 38
    hkEnum8             unk3C;     // 3C
    hkTransform         unk40[2];  // 40
};
static_assert(sizeof(hkpPointToPathConstraintData) == 0xC0, "hkpPointToPathConstraintData size");
