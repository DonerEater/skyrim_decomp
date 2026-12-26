// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiPSysTurbulenceFieldModifier_fbba40, NiPSysTurbulenceFieldModifier_fbba40Data, NiPSysTurbulenceFieldModifier_fbba40Particle, NiPSysTurbulenceFieldModifier_fbba40Vector: GUESS(low) STANDIN
// Functionfbba40, magnitude, particles, count, x, y, z, unk00, unk0C, unk7E, RandomUnit, velocity, operator*, operator+=, a_scale, a_rhs, push, a_time, a_data, rand: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl rand();

struct NiPSysTurbulenceFieldModifier_fbba40Vector
{
    NiPSysTurbulenceFieldModifier_fbba40Vector operator*(float a_scale) const
    {
        return { x * a_scale, y * a_scale, z * a_scale };
    }

    NiPSysTurbulenceFieldModifier_fbba40Vector& operator+=(const NiPSysTurbulenceFieldModifier_fbba40Vector& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// guess: one particle record; it starts with the velocity.
struct NiPSysTurbulenceFieldModifier_fbba40Particle
{
    NiPSysTurbulenceFieldModifier_fbba40Vector velocity;  // 00
    std::uint8_t unk0C[0x14];                             // 0C
};

struct NiPSysTurbulenceFieldModifier_fbba40Data
{
    std::uint8_t unk00[0x7C];                                 // 00
    std::uint16_t count;                                      // 7C
    std::uint8_t unk7E[0x12];                                 // 7E
    NiPSysTurbulenceFieldModifier_fbba40Particle* particles;  // 90
};

// A random value between -1 and 1.
inline float RandomUnit()
{
    return static_cast<float>(rand()) * (2.0f / 32767.0f) - 1.0f;
}

struct NiPSysTurbulenceFieldModifier_fbba40
{
    void Functionfbba40(float a_time, NiPSysTurbulenceFieldModifier_fbba40Data* a_data);

    std::uint8_t unk00[0x38];  // 00
    float magnitude;           // 38
};
