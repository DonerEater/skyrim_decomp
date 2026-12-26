// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// SumHostileEffectsFunctor, SumHostileEffectsFunctor::Func1_140635D60: CRASHLOGGER_PDB(59818@2026.10.24)
// HostileEffectSetting, HostileActiveEffect, CheckConditions, IsHostile, GetCost, GetMagnitude, actorValue, conditions, baseEffect, totalMagnitude, target10, target18, unk00, unk0C, unkE0: GUESS(low)
// a_arg, a_arg1, a_arg2, a_effect, base, current, setting: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct HostileEffectSetting
{
    bool CheckConditions(void* a_arg1, void* a_arg2);  // external: 0x14b890

    std::uint8_t unk00[0xDC];  // 00
    std::int32_t actorValue;   // DC
    std::uint8_t unkE0[0xB0];  // E0
    void*        conditions;   // 190
};
static_assert(offsetof(HostileEffectSetting, actorValue) == 0xDC, "HostileEffectSetting::actorValue offset");
static_assert(offsetof(HostileEffectSetting, conditions) == 0x190, "HostileEffectSetting::conditions offset");

struct HostileActiveEffect
{
    bool  IsHostile();          // external: 0x1489c0
    float GetCost(bool a_arg);  // external: 0x148a60
    float GetMagnitude();       // external: 0x1488a0

    std::uint8_t          unk00[0x10];  // 00
    HostileEffectSetting* baseEffect;   // 10
};
static_assert(offsetof(HostileActiveEffect, baseEffect) == 0x10, "HostileActiveEffect::baseEffect offset");

// Visitor accumulating magnitudes of qualifying hostile active effects matching actor-value and condition checks.
class SumHostileEffectsFunctor
{
public:
    std::uint32_t Func1_140635D60(HostileActiveEffect* a_effect);  // compared: 0x6daa10

    std::uint64_t unk00;           // 00
    float         totalMagnitude;  // 08
    std::uint32_t unk0C;           // 0C
    void*         target10;        // 10
    void*         target18;        // 18
};
static_assert(offsetof(SumHostileEffectsFunctor, totalMagnitude) == 0x08, "SumHostileEffectsFunctor::totalMagnitude offset");
static_assert(offsetof(SumHostileEffectsFunctor, target10) == 0x10, "SumHostileEffectsFunctor::target10 offset");
static_assert(offsetof(SumHostileEffectsFunctor, target18) == 0x18, "SumHostileEffectsFunctor::target18 offset");
