// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSenseHandleModifier: EXE_RTTI
// Range, unk00, unk08, unk10, unk14, unk18, unk50, unk80, unk90, unkA0, unkA8, unkB0, unkB8, unkC0, unkC4, unkC8, unkCC, unkD0, unkD2, unkD4, unkD8, unkDC: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClosestLocalFrameCollector_b279a0.h"

class hkbSenseHandleModifier : public hkbModifier
{
public:
    // One distance range and the event for it.
    struct Range
    {
        std::int32_t                 unk00;  // 00
        hkRefPtr<hkReferencedObject> unk08;  // 08
        float                        unk10;  // 10
        float                        unk14;  // 14
        hkBool                       unk18;  // 18
    };

    hkbSenseHandleModifier();

    hkbHandle                    unk50;  // 50
    hkVector4                    unk80;  // 80
    hkArray<Range>               unk90;  // 90
    hkRefPtr<hkReferencedObject> unkA0;  // A0
    hkRefPtr<hkReferencedObject> unkA8;  // A8
    hkStringPtr                  unkB0;  // B0
    hkStringPtr                  unkB8;  // B8
    float                        unkC0;  // C0
    float                        unkC4;  // C4
    float                        unkC8;  // C8
    std::int32_t                 unkCC;  // CC
    std::int16_t                 unkD0;  // D0
    std::int16_t                 unkD2;  // D2
    float                        unkD4;  // D4
    float                        unkD8;  // D8
    hkEnum32                     unkDC;  // DC
};
static_assert(sizeof(hkbSenseHandleModifier) == 0xE0, "hkbSenseHandleModifier size");
