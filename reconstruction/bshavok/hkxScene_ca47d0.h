// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkxScene: EXE_RTTI
// getIdentity, unk10, unk18, unk20, unk28, unk30, unk40, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Everything that was exported from a modelling program.
class hkxScene : public hkReferencedObject
{
public:
    hkxScene();
    ~hkxScene() override;

    hkStringPtr                  unk10;  // 10
    hkStringPtr                  unk18;  // 18
    float                        unk20;  // 20
    hkRefPtr<hkReferencedObject> unk28;  // 28
    hkArray<void*>               unk30;  // 30
    hkArray<void*>               unk40;  // 40
    hkArray<void*>               unk50;  // 50
    hkArray<void*>               unk60;  // 60
    hkArray<void*>               unk70;  // 70
    hkArray<void*>               unk80;  // 80
    hkArray<void*>               unk90;  // 90
    hkArray<void*>               unkA0;  // A0
    hkMatrix3                    unkB0;  // B0
};
static_assert(sizeof(hkxScene) == 0xE0, "hkxScene size");
