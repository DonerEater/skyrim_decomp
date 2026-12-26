// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkModifier: EXE_RTTI
// hkbFootIkGains, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk50, unk80, unk90, unk94, unk98, unk9C, unkA0, unkB0, unkC0, unkC4: GUESS(low)
// unkC8, unkCC, unkD0, unkD4, unkD8, unkE8, unkEC, unkED, unkF0: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// How fast the feet, the ankles and the pelvis follow the ground.
struct hkbFootIkGains
{
    hkbFootIkGains() :
        unk00(0.2f),
        unk04(1.0f),
        unk08(1.0f),
        unk0C(1.0f),
        unk10(1.0f),
        unk14(1.0f),
        unk18(0.0f),
        unk1C(1.0f),
        unk20(0.0f),
        unk24(0.0f),
        unk28(0.0f),
        unk2C(0.5f)
    {}

    alignas(16) float unk00;  // 00
    float             unk04;  // 04
    float             unk08;  // 08
    float             unk0C;  // 0C
    float             unk10;  // 10
    float             unk14;  // 14
    float             unk18;  // 18
    float             unk1C;  // 1C
    float             unk20;  // 20
    float             unk24;  // 24
    float             unk28;  // 28
    float             unk2C;  // 2C
};

class hkbFootIkModifier : public hkbModifier
{
public:
    hkbFootIkModifier();
    ~hkbFootIkModifier() override;

    hkbFootIkGains unk50;  // 50
    hkArray<void*> unk80;  // 80
    float          unk90;  // 90
    float          unk94;  // 94
    float          unk98;  // 98
    std::int32_t   unk9C;  // 9C
    hkVector4      unkA0;  // A0
    hkVector4      unkB0;  // B0
    float          unkC0;  // C0
    std::int32_t   unkC4;  // C4
    float          unkC8;  // C8
    float          unkCC;  // CC
    float          unkD0;  // D0
    float          unkD4;  // D4
    hkArray<void*> unkD8;  // D8
    std::int32_t   unkE8;  // E8
    hkBool         unkEC;  // EC
    hkBool         unkED;  // ED
    std::int32_t   unkF0;  // F0
};
static_assert(sizeof(hkbFootIkModifier) == 0x100, "hkbFootIkModifier size");
