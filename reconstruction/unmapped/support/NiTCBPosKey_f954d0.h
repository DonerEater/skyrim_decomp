// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTCBPosKey_f954d0::InterpolateD2.
// NiTCBPosKey_f954d0::InterpolateD2, m_A, m_B, x, y, z, fTime, pKey0, pResult, pt, fScalar, fX, fY, fZ: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placement of m_A and m_B as the pinned image has them
// NiTCBPosKey_f954d0: STANDIN GUESS(low); partial view of NiTCBPosKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses, at the places it uses; guess: the class, by where m_A and m_B lie, the sibling calls the body NiBezPosKey's
// NiPosKey_f954d0: STANDIN GUESS(low); partial view of NiPosKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses, at the places it uses
// NiAnimationKey_f954d0: STANDIN GUESS(low); partial view of NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses, at the places it uses
// NiPoint3_f954d0: STANDIN GUESS(low); partial view of NiPoint3 (bsmain/TES_1a4170.h): what the code uses, at the places it uses
// m_fTime, m_Pos, m_fTension, m_fContinuity, m_fBias, m_DS, m_DD: GUESS(low); as repository header gamebryo/nianimation/NiAnimationKey.h names them
// pTCB0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_f954d0
{
    // Sets x, y and z from the arguments.
    NiPoint3_f954d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
    {}
    // Returns the componentwise sum with pt.
    NiPoint3_f954d0 operator+(const NiPoint3_f954d0& pt) const
    {
        return NiPoint3_f954d0(x + pt.x, y + pt.y, z + pt.z);
    }
    // Returns each component times fScalar.
    NiPoint3_f954d0 operator*(float fScalar) const
    {
        return NiPoint3_f954d0(fScalar * x, fScalar * y, fScalar * z);
    }
    // Copies x, y and z from pt and returns this point.
    NiPoint3_f954d0& operator=(const NiPoint3_f954d0& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f954d0) == 0xC, "NiPoint3_f954d0 size");

// Partial view of NiAnimationKey: the key's time.
struct NiAnimationKey_f954d0
{
    float m_fTime;  // 00
};
static_assert(sizeof(NiAnimationKey_f954d0) == 0x4, "NiAnimationKey_f954d0 size");

// Partial view of NiPosKey: the key's position.
struct NiPosKey_f954d0 : public NiAnimationKey_f954d0
{
    NiPoint3_f954d0 m_Pos;  // 04
};
static_assert(sizeof(NiPosKey_f954d0) == 0x10, "NiPosKey_f954d0 size");

// Partial view of NiTCBPosKey: its members.
struct NiTCBPosKey_f954d0 : public NiPosKey_f954d0
{
    // Writes to the result twice m_A plus six times fTime times m_B of the first key.
    static void InterpolateD2(float fTime, const NiAnimationKey_f954d0* pKey0, const NiAnimationKey_f954d0*, void* pResult);

    float           m_fTension;     // 10
    float           m_fContinuity;  // 14
    float           m_fBias;        // 18
    NiPoint3_f954d0 m_DS;           // 1C
    NiPoint3_f954d0 m_DD;           // 28
    NiPoint3_f954d0 m_A;            // 34
    NiPoint3_f954d0 m_B;            // 40
};
