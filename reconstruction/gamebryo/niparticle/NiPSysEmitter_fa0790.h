// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the field names follow reconstruction/gamebryo/niparticle/NiPSysEmitter_fa0290.h, the base class reconstruction/gamebryo/niparticle/NiPSysModifier_fa12f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitter, NiPSysModifier: EXE_RTTI
// NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, ORDER, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// speedToInherit, speed, speedVariance, declination, declinationVariance, planarAngle, planarAngleVariance, initialColor, initialRadius, radiusVariance, lifeSpan, lifeSpanVariance, unk10, unk6C: GUESS(low)
// a_name, a_order and the other parameters, named after the fields they fill: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

enum class ORDER : std::uint32_t;

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);  // callee at 0xfa12f0
    ~NiPSysModifier() override;

    std::uint64_t unk10[4];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Modifier that adds new particles; the base of the emitter shapes.
class NiPSysEmitter : public NiPSysModifier
{
public:
    NiPSysEmitter(const char* a_name, ORDER a_order, float a_speed, float a_speedVariance, float a_declination,
        float a_declinationVariance, float a_planarAngle, float a_planarAngleVariance, const NiColorA& a_initialColor,
        float a_initialRadius, float a_lifeSpan, float a_lifeSpanVariance, float a_radiusVariance);  // compared: 0xfa0790

    float    speedToInherit;       // 30
    float    speed;                // 34
    float    speedVariance;        // 38
    float    declination;          // 3C
    float    declinationVariance;  // 40
    float    planarAngle;          // 44
    float    planarAngleVariance;  // 48
    NiColorA initialColor;         // 4C
    float    initialRadius;        // 5C
    float    radiusVariance;       // 60
    float    lifeSpan;             // 64
    float    lifeSpanVariance;     // 68
    float    unk6C;                // 6C
};
static_assert(offsetof(NiPSysEmitter, initialColor) == 0x4C, "NiPSysEmitter initialColor offset");
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");
