// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// 0x6daa10 SumHostileEffectsFunctor::Func1_140635D60
// CI hash: 0x6daa10 ?Func1_140635D60@SumHostileEffectsFunctor@@QEAAIPEAUHostileActiveEffect@@@Z
// Adapted bodies: none
#include "SumHostileEffectsFunctor_6daa10.h"

// Checks whether an active effect is hostile, valid, positive-cost, and satisfies conditions, then adds its magnitude.
std::uint32_t SumHostileEffectsFunctor::Func1_140635D60(HostileActiveEffect* a_effect)
{
    if (a_effect != nullptr && a_effect->IsHostile())
    {
        HostileEffectSetting* base = a_effect->baseEffect;
        // BUG: original lets an effect without a base effect pass this test and then reads its conditions below.
        // The test treats a missing base like a set actor value.
        if (base == nullptr || base->actorValue != 0)
        {
            if (a_effect->GetCost(false) > 0.0f)
            {
                HostileEffectSetting* setting = a_effect->baseEffect;
                if (setting->conditions == nullptr || setting->CheckConditions(target10, target18))
                {
                    const float current = totalMagnitude;
                    totalMagnitude = current + a_effect->GetMagnitude();
                }
            }
        }
    }
    return 1;
}
