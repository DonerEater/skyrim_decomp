// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5249c0 BGSWaterCollisionManager::PlaySplashEffects
// CI hash: 0x5249c0 ?PlaySplashEffects@BGSWaterCollisionManager@@SAXMAEBUNiPoint3@@@Z
#include "BGSWaterCollisionManager_5249c0.h"

constexpr std::uint32_t kSplashSoundFlags = 0x11;

// The full circle, divided by the range of a random number.
constexpr float kRadiansPerRandomStep = 1.4629181e-9f;

constexpr float kRippleSize = 0.01f;

// A random angle in the full circle.
inline float GetRandomAngle()
{
    BSRandom& random = GetRandomGenerator_1ea850();
    return static_cast<float>(random.GetNumber_ce44e0(0xFFFFFFFF)) * kRadiansPerRandomStep;
}

// Sets a rotation about the vertical axis.
inline void SetZRotation(NiMatrix3& a_matrix, float a_angle)
{
    const __m128 angle = _mm_set_ss(a_angle);  // passes the angle as the helper takes it
    const __m128 sineAndCosine = Function15a8050(_mm_cvtss_f32(angle));  // returns the sine and the cosine in one value
    const float  sine = _mm_cvtss_f32(sineAndCosine);  // the first part is the sine
    const float  cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineAndCosine, sineAndCosine, 1));  // the second part is the cosine

    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Plays the sound and the particles of a body that hits the water, by its size, and makes a ripple.
void BGSWaterCollisionManager::PlaySplashEffects(float a_bodySize, const NiPoint3& a_position)
{
    BSSoundHandle sound;
    float         scale = 1.0f;
    if (a_bodySize > g_splashLargeSize_20a9458) {
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, "CWaterLarge", kSplashSoundFlags);
        scale = g_splashLargeScale_20a9500;
    } else if (a_bodySize > g_splashMediumSize_20a9470) {
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, "CWaterMedium", kSplashSoundFlags);
        scale = g_splashMediumScale_20a9518;
    } else if (a_bodySize > g_splashSmallSize_20a9488) {
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, "CWaterSmall", kSplashSoundFlags);
        scale = g_splashSmallScale_20a9530;
    }

    if (sound.IsValid()) {
        sound.SetPosition(a_position.x, a_position.y, a_position.z);
        sound.Play();
    }

    if (scale > 0.0f && g_player3230778->GetParentCell() && g_player3230778->GetParentCell()->GetWaterType_2bf3e0() &&
        !g_player3230778->GetParentCell()->GetWaterType_2bf3e0()->GetDangerous()) {
        NiMatrix3 rotation;
        SetZRotation(rotation, GetRandomAngle());
        SpawnParticle_4aeaf0(g_player3230778->GetParentCell(), 1.0f, g_splashModel_20a94e8, rotation, a_position, scale, 1, nullptr);
    }

    if (!IsTaskPoolRequired_6e49e0()) {
        g_waterSystem21a05e8->AddRipple(a_position, kRippleSize);
    } else {
        g_taskQueue3242650->QueueAddRipple(kRippleSize, a_position);
    }
}
