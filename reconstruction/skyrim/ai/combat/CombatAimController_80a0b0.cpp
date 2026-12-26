// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through merged units; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body of CheckAim was read; names from it are labelled. GetAngleDelta is adapted from the cited fnv_decomp body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x80a0b0 CombatAimController::CheckAim
// Adapted bodies: GetAngleDelta, from src/fallout_shared/globalfunc.cpp:2060 of fnv_decomp (CC0-1.0); the merged unmapped/support/FreeFunction_4728f0.cpp has the same cases and gives no direction, the f4_decomp one multiplies the direction in
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc.cpp:2060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f5.cpp:378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_7_f2.cpp:12
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_c_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nirefobjectctor.cpp:703 resembles GetAngleDelta, an inline one that also gives the direction (found by the origin check; nothing was adapted from it; CC0-1.0)
// GetAngleDelta, startAngle, targetAngle, pfOutDir, angleDelta: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kPi, kTwoPi, kDegreesToHalfRadians, attacker, heading, direction, ignoredDirection: GUESS(low)
#include "CombatAimController_80a0b0.h"

#include <cmath>

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kDegreesToHalfRadians = 0.00872664619f;

    // The turn from one angle to another, the short way round, and its direction: 1 or -1, or 0 without a turn.
    // NOTE: original quirk: a turn to the other side keeps its minus sign when it is less than half a turn.
    inline float GetAngleDelta(float startAngle, float targetAngle, float* pfOutDir)
    {
        float angleDelta = targetAngle - startAngle;
        *pfOutDir = 0.0f;
        if (angleDelta != 0.0f) {
            *pfOutDir = 1.0f;
            if (angleDelta < 0.0f) {
                if (angleDelta > -kPi) {
                    *pfOutDir = -1.0f;
                } else {
                    angleDelta += kTwoPi;
                }
            } else if (angleDelta > kPi) {
                *pfOutDir = -1.0f;
                angleDelta = kTwoPi - angleDelta;
            }
        }
        return angleDelta;
    }
}

// Brings the aim up to date when it is older than the current time. True when the point aimed at lies in front of the
// actor that aims, within a cone that is the given number of degrees wide.
bool CombatAimController::CheckAim(float a_maxAngle)
{
    if (aimTimer.GetStartTime() < g_clock324430c) {
        Update();
    }
    CombatActorLock attacker(GetAttacker());
    const float heading = static_cast<Character*>(attacker.actor)->Function6add10();
    const NiPoint3 direction = P - attacker.actor->data.location;
    float ignoredDirection;
    const float angleDelta = GetAngleDelta(Functionedbe70(direction), heading, &ignoredDirection);
    return std::fabs(angleDelta) < a_maxAngle * kDegreesToHalfRadians;
}
