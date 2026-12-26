// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x423250 BSFaceGenAnimationData_423250::Function423250
// Adapted bodies: none.
#include "BSFaceGenAnimationData_423250.h"

// Advances the eye blink by a_delta seconds: wait, close, open, and wait while the eyes look down.
// The closing weight goes to the first two modifier slots.
void BSFaceGenAnimationData_423250::Function423250(float a_delta)
{
    float value = 0.0f;
    if (!(a_delta > 0.0f && g_faceGenState_219e5e0->unk58 && g_blinkDownTime_20b0348 > 0.0f && g_blinkUpTime_20b0360 > 0.0f &&
            g_blinkDelayMin_20b0378 > 0.0f && g_blinkDelayMax_20b0390 >= g_blinkDelayMin_20b0378)) {
        return;
    }
    float timer = eyesBlinkingTimer;
    switch (eyesBlinkingStage) {
    case EyesBlinkingStage_423250::BlinkDelay:
        if (timer > a_delta) {
            timer -= a_delta;
        } else {
            eyesBlinkingStage = EyesBlinkingStage_423250::BlinkDown;
            timer = g_blinkDownTime_20b0348;
        }
        break;
    case EyesBlinkingStage_423250::BlinkDown:
        if (timer > a_delta) {
            timer -= a_delta;
            value = 1.0f - timer / g_blinkDownTime_20b0348;
        } else {
            timer = g_blinkUpTime_20b0360;
            eyesBlinkingStage = EyesBlinkingStage_423250::BlinkUp;
        }
        modifier3.SetValue(0, value);
        modifier3.SetValue(1, value);
        break;
    case EyesBlinkingStage_423250::BlinkUp:
        if (timer > a_delta) {
            timer -= a_delta;
            value = timer / g_blinkUpTime_20b0360;
        } else if (!(modifier3.GetValue(kLookDownSlot) >= g_lookDownThreshold_20b04b0)) {
            eyesBlinkingStage = EyesBlinkingStage_423250::WaitForLookDown;
        } else {
            timer = Function1d6e40(g_blinkDelayMin_20b0378, g_blinkDelayMax_20b0390);
            eyesBlinkingStage = EyesBlinkingStage_423250::BlinkDelay;
        }
        modifier3.SetValue(0, value);
        modifier3.SetValue(1, value);
        break;
    case EyesBlinkingStage_423250::WaitForLookDown:
        if (modifier3.GetValue(kLookDownSlot) >= g_lookDownThreshold_20b04b0) {
            timer = Function1d6e40(g_blinkDelayMin_20b0378, g_blinkDelayMax_20b0390);
            eyesBlinkingStage = EyesBlinkingStage_423250::BlinkDelay;
        }
        break;
    case EyesBlinkingStage_423250::BlinkDownAndWait1:
        if (unk21A) {
            float closed = 1.0f;
            if (timer > a_delta) {
                timer -= a_delta;
                closed = 1.0f - timer / g_blinkDownTime_20b0348;
            }
            modifier3.SetValue(0, closed);
            modifier3.SetValue(1, closed);
        } else if (modifier3.GetValue(kLookDownSlot) >= g_lookDownThreshold_20b04b0) {
            timer = g_blinkUpTime_20b0360;
            eyesBlinkingStage = EyesBlinkingStage_423250::BlinkUp;
        } else {
            eyesBlinkingStage = EyesBlinkingStage_423250::WaitForLookDown;
        }
        break;
    default:
        break;
    }
    eyesBlinkingTimer = timer;
}
