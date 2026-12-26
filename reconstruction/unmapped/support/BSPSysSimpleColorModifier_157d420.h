// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.h, gamebryo/nimain/BSFadeNode_1514840.h and gamebryo/nimain/BSDynamicTriShape_43b2e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_7_f2.cpp:7
// Adapted bodies: BSPSysSimpleColorModifier_157d420::Function157d420, from src/f4staging/f4blk_1428c0000_7_f2.cpp (0x1428c7180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// BSPSysSimpleColorModifier_157d420: GUESS(low) STANDIN; partial view of BSPSysSimpleColorModifier (gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.h), a class the image's type information names, which lacks this method
// ColorA_157d420, ParticleInfo_157d420, Targets_157d420, PSysData_157d420, Function157d420, Function157d790, g_rtti331f1f8: GUESS(low)
// unk00, unk08, unk14, unk40, unk7E, unk98, age, lifeSpan, colors, particleCount, info, targets, a_time, a_data, a_wanted, type: GUESS(low)
// color1, color2, color3, fadeInPercent, fadeOutPercent, color1End, color2Start, color2End, color3Start: GUESS(low)
// r, g, b, a, data, dirty, IsKindOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShaderUtil, BSShaderUtil::SetMaterialAlpha, BSEffectShaderProperty: from gamebryo/nimain/BSFadeNode_1514840.h, labelled there
// NiRTTI, NiRTTI::baseRTTI, NiObject, NiObject::GetRTTI: from gamebryo/nimain/BSDynamicTriShape_43b2e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSDynamicTriShape_43b2e0.h"
#include "gamebryo/nimain/BSFadeNode_1514840.h"

// Declared only; not yet defined in this repository.
extern const NiRTTI g_rtti331f1f8;

struct ColorA_157d420
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

struct ParticleInfo_157d420
{
    std::uint32_t unk00[3];  // 00
    float         age;       // 0C
    float         lifeSpan;  // 10
    std::uint32_t unk14[3];  // 14
};
static_assert(sizeof(ParticleInfo_157d420) == 0x20, "ParticleInfo_157d420 size");

struct Targets_157d420
{
    std::uint64_t              unk00[35];  // 000
    BSEffectShaderProperty**   data;       // 118
};
static_assert(offsetof(Targets_157d420, data) == 0x118, "Targets_157d420::data offset");

class PSysData_157d420 : public NiObject
{
public:
    // True when the type of this object, or a base of it, is a_wanted.
    bool IsKindOf(const NiRTTI* a_wanted) const
    {
        for (const NiRTTI* type = GetRTTI(); type; type = type->baseRTTI) {
            if (type == a_wanted) {
                return true;
            }
        }
        return false;
    }

    std::uint64_t         unk08[6];       // 08
    ColorA_157d420*       colors;         // 38
    std::uint32_t         unk40[15];      // 40
    std::uint16_t         particleCount;  // 7C
    std::uint16_t         unk7E[9];       // 7E
    ParticleInfo_157d420* info;           // 90
    std::uint64_t         unk98[2];       // 98
    Targets_157d420*      targets;        // A8
};
static_assert(offsetof(PSysData_157d420, colors) == 0x38, "colors offset");
static_assert(offsetof(PSysData_157d420, particleCount) == 0x7C, "particleCount offset");
static_assert(offsetof(PSysData_157d420, info) == 0x90, "info offset");
static_assert(offsetof(PSysData_157d420, targets) == 0xA8, "targets offset");

class BSPSysSimpleColorModifier_157d420
{
public:
    // Without a color array nothing happens. With one, refreshes the settings when marked dirty, colors every particle
    // from its age fraction, fades its alpha in and out, and when the data is of the queried type passes each alpha to
    // its shader property. Always returns true.
    bool Function157d420(float a_time, PSysData_157d420* a_data);

    // Not reconstructed here; guess: refreshes the values derived from the settings.
    void Function157d790();

    std::uint64_t  unk00[6];         // 00
    ColorA_157d420 color1;           // 30
    ColorA_157d420 color2;           // 40
    ColorA_157d420 color3;           // 50
    float          fadeInPercent;    // 60
    float          fadeOutPercent;   // 64
    float          color1End;        // 68
    float          color2Start;      // 6C
    float          color2End;        // 70
    float          color3Start;      // 74
    bool           dirty;            // 78
};
static_assert(offsetof(BSPSysSimpleColorModifier_157d420, color1) == 0x30, "color1 offset");
static_assert(offsetof(BSPSysSimpleColorModifier_157d420, dirty) == 0x78, "dirty offset");
