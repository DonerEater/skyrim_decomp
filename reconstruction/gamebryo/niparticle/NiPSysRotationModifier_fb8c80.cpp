// Source exposure: mixed (community headers; the pinned image listing; the FNV sibling body).
// Code origin: adapted from the FNV sibling body named below, rewritten against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/nipsysrotationmodifier.cpp:629
// NiPSysRotationModifier::Update: GUESS(low); the override of the slot the community NiPSysModifier names Update
// kTwoPi, kMaxAngle: GUESS(low)
// 0xfb8c80 NiPSysRotationModifier::Update
// Adapted bodies: NiPSysRotationModifier::Update, momusdigital/fnv_decomp@2b07cb3e src/nipsysrotationmodifier.cpp, CC0-1.0
#include "NiPSysRotationModifier_fb8c80.h"

namespace
{
constexpr float kTwoPi = 6.2831855f;
constexpr float kMaxAngle = 31.415928f;
}

// Turn every particle by its rotation speed. An angle that ran far past a full turn restarts at zero;
// a smaller overrun is wrapped.
bool NiPSysRotationModifier::Update(float a_time, NiPSysData* a_particleData, NiPoint3*, NiPoint3*, NiColorA*)
{
    float* angles = a_particleData->rotationAngles;
    if (angles) {
        const float* speeds = a_particleData->rotationSpeeds;
        for (std::uint16_t i = 0; i < a_particleData->numVertices; ++i) {
            float& angle = angles[i];
            const float elapsed = a_time - a_particleData->particleInfo[i].lastUpdate;
            angle += (elapsed > 0.0f ? elapsed : 0.0f) * speeds[i];
            if (angle > kMaxAngle) {
                angle = 0.0f;
            } else {
                while (angle > kTwoPi) {
                    angle -= kTwoPi;
                }
            }
        }
    }
    return true;
}
