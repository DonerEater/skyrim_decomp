// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiEulerRotKey_f6e150::Interpolate.
// fRadians, fSin, fCos, euler, angles, dimension, sinX, cosX, sinY, cosY, sinZ, cosZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiEulerRotKey_f6e150: STANDIN GUESS(low); partial view of NiEulerRotKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiRotKey_f6e150: STANDIN GUESS(low); partial view of NiRotKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiAnimationKey_f6e150: STANDIN GUESS(low); partial view of NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiFloatKey_f6e150: STANDIN GUESS(low); partial view of NiFloatKey (gamebryo/nimain/NiUVData_f8a060.h): what the code uses
// NiQuaternion_f6e150: STANDIN GUESS(low); partial view of NiQuaternion (bsinput/SixaxisEvent_7b1380.h): what the code uses
// NiEulerRotKey_f6e150::Interpolate, KeyType, NiSinCos_f6e150, GenInterp, SetValues, m_uiNumKeys, m_eType, m_ucSizes, m_apkKeys, m_uiLastIdx, m_fW, m_fX, m_fY, m_fZ, fTime, pkKey0, pkKey1, pkResult, pkKeys, eType, uiNumKeys, uiLastIdx, ucSize, w, x, y, z, unk00, unk04, unk2F: GUESS(low); names of our own, some with an address added; unk and Unk_ names say the place
#pragma once

#include <cmath>
#include <cstdint>

// Partial view of NiQuaternion: m_fW, m_fX, m_fY and m_fZ.
struct NiQuaternion_f6e150
{
    // Sets the four parts of the rotation.
    void SetValues(float w, float x, float y, float z)
    {
        m_fW = w;
        m_fX = x;
        m_fY = y;
        m_fZ = z;
    }

    float m_fW;  // 00
    float m_fX;  // 04
    float m_fY;  // 08
    float m_fZ;  // 0C
};

// Partial view of NiAnimationKey: the unknown members only keep the places.
struct NiAnimationKey_f6e150
{
    enum KeyType : std::int32_t;

    std::uint32_t unk00;  // 00
};
static_assert(sizeof(NiAnimationKey_f6e150) == 0x4, "NiAnimationKey_f6e150 size");

// Partial view of NiFloatKey: the unknown members only keep the places.
struct NiFloatKey_f6e150 : public NiAnimationKey_f6e150
{
    static float GenInterp(float fTime, NiFloatKey_f6e150* pkKeys, KeyType eType, std::uint32_t uiNumKeys, std::uint32_t& uiLastIdx, std::uint8_t ucSize);  // callee at 0xf6ecb0
};

// Partial view of NiRotKey: the unknown members only keep the places.
struct NiRotKey_f6e150 : public NiAnimationKey_f6e150
{
    std::uint32_t unk04[4];  // 04
};
static_assert(sizeof(NiRotKey_f6e150) == 0x14, "NiRotKey_f6e150 size");

// Partial view of NiEulerRotKey: m_uiNumKeys, m_eType, m_ucSizes and others.
struct NiEulerRotKey_f6e150 : public NiRotKey_f6e150
{
    static void Interpolate(float fTime, NiAnimationKey_f6e150* pkKey0, const NiAnimationKey_f6e150* pkKey1, void* pkResult);

    std::uint32_t                  m_uiNumKeys[3];  // 14
    NiAnimationKey_f6e150::KeyType m_eType[3];      // 20
    std::uint8_t                   m_ucSizes[3];    // 2C
    std::uint8_t                   unk2F;           // 2F
    NiFloatKey_f6e150*             m_apkKeys[3];    // 30
    std::uint32_t                  m_uiLastIdx[3];  // 48
};

// Computes the sine and cosine of an angle.
inline void NiSinCos_f6e150(float fRadians, float& fSin, float& fCos)
{
    fSin = sinf(fRadians);
    fCos = cosf(fRadians);
}
