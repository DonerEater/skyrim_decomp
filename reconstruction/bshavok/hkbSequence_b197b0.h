// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence: EXE_RTTI
// unk50, unk60, unk70, unk80, unk90, unk94, unk98, unkA0, unkA8, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbSequence : public hkbModifier
{
public:
    hkbSequence();
    ~hkbSequence() override;

    hkArray<void*>               unk50;  // 50
    hkArray<void*>               unk60;  // 60
    hkArray<void*>               unk70;  // 70
    hkArray<void*>               unk80;  // 80
    std::int32_t                 unk90;  // 90
    std::int32_t                 unk94;  // 94
    hkRefPtr<hkReferencedObject> unk98;  // 98
    hkRefPtr<hkReferencedObject> unkA0;  // A0
    hkRefPtr<hkReferencedObject> unkA8;  // A8
    hkArray<void*>               unkB0;  // B0
    hkArray<void*>               unkC0;  // C0
    hkArray<void*>               unkD0;  // D0
    hkArray<void*>               unkE0;  // E0
    float                        unkF0;  // F0
    hkBool                       unkF4;  // F4
};
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
