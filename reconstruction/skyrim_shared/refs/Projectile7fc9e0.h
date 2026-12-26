// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except IsEqual, which is adapted; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile7fc9e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of Projectile, inferred from the neighbouring functions
// Projectile7fc9e0::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile7fc9e0::CrossesWater, a_pick, a_fraction, unk00: GUESS(low)
// bhkPickData7fc9e0, hkpWorldRayCastInput7fc9e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkPickData and hkpWorldRayCastInput there, partial views
// rayInput, ray, from, to: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4_7fc9e0, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkVector4 there
// SameLanes7fc9e0, lanes: GUESS(low) STANDIN; one number in all four lanes
// hkVector4_7fc9e0::IsEqual, a_epsilon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the method and its second parameter in hkVector4 there
// kSameTolerance7fc9e0: GUESS(low) STANDIN; its value is the default of a_epsilon there
// hkVector4_7fc9e0::GetX, hkVector4_7fc9e0::GetY, hkVector4_7fc9e0::GetZ, hkVector4_7fc9e0::SetSum, HavokToGamePoint7fc9e0, a_value, a_vector, a_left, a_right, a_other, unk20, unk30, zeroVector19ba670, kHavokToSkyrim7fc9e0: GUESS(low)
// NiPoint3: from unmapped/support/NiPoint3_56f9e0.h, labelled there
// TESObjectCELL, TESObjectCELL::ContainsWater, TESObjectCELL::GetExteriorWaterHeight: from skyrim_shared/world/TESObjectCELL_2bee00.h, labelled there
// Adapted bodies: hkVector4_7fc9e0::IsEqual follows hkVector4::IsEqual in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:31 (MIT), but tests three lanes where that tests four.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/NiPoint3_56f9e0.h"
#include "../world/TESObjectCELL_2bee00.h"

// How far two vectors may differ in x, y and z and still count as the same.
constexpr float kSameTolerance7fc9e0 = 0.001f;
// Game units in one unit of the physics world.
constexpr float kHavokToSkyrim7fc9e0 = 69.99125f;

// One number that fills all four lanes, for use in vector arithmetic.
struct SameLanes7fc9e0
{
    explicit SameLanes7fc9e0(__m128 a_value) : lanes(a_value) {}

    // The number as a plain float.
    operator float() const
    {
        float lane;
        _mm_store_ss(&lane, _mm_shuffle_ps(lanes, lanes, _MM_SHUFFLE(0, 0, 0, 0)));  // stores the first lane
        return lane;
    }

    __m128 lanes;  // 00
};

// Four floats in one register. The intrinsics are the community declaration's own way to work on it.
struct hkVector4_7fc9e0
{
    // Whether x, y and z differ by no more than the tolerance.
    bool IsEqual(const hkVector4_7fc9e0& a_other, float a_epsilon) const
    {
        const __m128 difference = _mm_sub_ps(quad, a_other.quad);  // subtracts lane by lane
        const __m128 size = _mm_and_ps(difference, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));  // clears the sign bits
        return (_mm_movemask_ps(_mm_cmple_ps(size, _mm_set1_ps(a_epsilon))) & 7) == 7;  // looks at the first three lanes
    }

    SameLanes7fc9e0 GetX() const { return SameLanes7fc9e0(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(0, 0, 0, 0))); }  // the x lane in all four
    SameLanes7fc9e0 GetY() const { return SameLanes7fc9e0(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }  // the y lane in all four
    SameLanes7fc9e0 GetZ() const { return SameLanes7fc9e0(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }  // the z lane in all four

    // Becomes the sum of two vectors.
    void SetSum(const hkVector4_7fc9e0& a_left, const hkVector4_7fc9e0& a_right)
    {
        quad = _mm_add_ps(a_left.quad, a_right.quad);  // adds all four lanes
    }

    __m128 quad;  // 00
};

// Converts a position of the physics world to game units.
inline NiPoint3 HavokToGamePoint7fc9e0(const hkVector4_7fc9e0& a_vector)
{
    const float x = a_vector.GetX() * kHavokToSkyrim7fc9e0;
    const float y = a_vector.GetY() * kHavokToSkyrim7fc9e0;
    const float z = a_vector.GetZ() * kHavokToSkyrim7fc9e0;
    return NiPoint3(x, y, z);
}

extern const hkVector4_7fc9e0 zeroVector19ba670;  // data at 0x19ba670

struct hkpWorldRayCastInput7fc9e0
{
    hkVector4_7fc9e0 from;         // 00
    hkVector4_7fc9e0 to;           // 10
    std::uint8_t     unk20[0x10];  // 20
};
static_assert(sizeof(hkpWorldRayCastInput7fc9e0) == 0x30, "hkpWorldRayCastInput7fc9e0 size");

struct bhkPickData7fc9e0
{
    hkpWorldRayCastInput7fc9e0 rayInput;     // 00
    std::uint8_t               unk30[0x60];  // 30
    hkVector4_7fc9e0           ray;          // 90
};
static_assert(offsetof(bhkPickData7fc9e0, ray) == 0x90, "ray offset");

class Projectile7fc9e0
{
public:
    bool CrossesWater(bhkPickData7fc9e0& a_pick, float& a_fraction);  // compared: 0x7fc9e0

    std::uint8_t   unk00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(Projectile7fc9e0, parentCell) == 0x60, "parentCell offset");
