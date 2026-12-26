// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPathInterpolator_f668d0::GetLoc.
// NOINTERP, keyCount, keyType, keySize, firstPass, first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// NiPathInterpolator_f668d0::GetLoc, GetConstVelocity, GetPathKeys, GetPercentLoc, GetBit, GetKeyAt, GetTime, GetAnim, KeyType, m_uFlags, m_uiLastPathIdx, m_spPathData, Flags, m_fTime, m_pObject, m_uiNumKeys, m_pkKeys, m_eType, m_ucKeySize, fTime, uiI1, uiI2, fNormTime, keys, uiNumKeys, eType, ucSize, uMask, uiIndex, ucKeySize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiTFlags_f668d0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// NiPathInterpolator_f668d0: STANDIN GUESS(low); partial view of NiPathInterpolator (gamebryo/nianimation/NiPathInterpolator.h): what the code uses, at the places it uses
// NiAnimationKey_f668d0: STANDIN GUESS(low); partial view of NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses, at the places it uses
// NiPosKey_f668d0: STANDIN GUESS(low); partial view of NiPosKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses, at the places it uses
// NiPointer_f668d0: STANDIN GUESS(low); partial view of NiPointer (bsmain/TES_1a42b0.h): what the code uses, at the places it uses
// NiPosData_f668d0: STANDIN GUESS(low); partial view of NiPosData (gamebryo/nimain/NiPosData_f716a0.h): what the code uses, at the places it uses
// unk00, unk20: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// Partial view of NiAnimationKey: m_fTime.
struct NiAnimationKey_f668d0
{
    enum KeyType
    {
        NOINTERP = 0
    };

    // Returns m_fTime.
    float GetTime() const
    {
        return m_fTime;
    }
    // Returns the key at uiIndex in a row of keys that starts at this one, each ucKeySize apart.
    NiAnimationKey_f668d0* GetKeyAt(std::uint32_t uiIndex, std::uint8_t ucKeySize) const
    {
        return (NiAnimationKey_f668d0*)((char*)this + uiIndex * ucKeySize);
    }

    float m_fTime;  // 00
};
static_assert(sizeof(NiAnimationKey_f668d0) == 0x4, "NiAnimationKey_f668d0 size");

// Partial view of NiPosKey.
struct NiPosKey_f668d0 : public NiAnimationKey_f668d0
{
};

// Partial view of NiPosData: m_uiNumKeys, m_pkKeys, m_eType and m_ucKeySize; the unknown members only keep the places.
struct NiPosData_f668d0
{
    // Writes the number of keys, their type and their size to the arguments and returns m_pkKeys.
    NiPosKey_f668d0* GetAnim(std::uint32_t& uiNumKeys, NiAnimationKey_f668d0::KeyType& eType, std::uint8_t& ucSize) const
    {
        uiNumKeys = m_uiNumKeys;
        eType = m_eType;
        ucSize = m_ucKeySize;
        return m_pkKeys;
    }

    std::uint64_t                  unk00[2];     // 00
    std::uint32_t                  m_uiNumKeys;  // 10
    NiPosKey_f668d0*               m_pkKeys;     // 18
    NiAnimationKey_f668d0::KeyType m_eType;      // 20
    std::uint8_t                   m_ucKeySize;  // 24
};

// What the code uses of NiTFlags: Flags.
struct NiTFlags_f668d0
{
    // Tells whether a bit of uMask is set in Flags.
    bool GetBit(std::uint16_t uMask) const
    {
        return (Flags & uMask) != 0;
    }

    std::uint16_t Flags;  // 00
};
static_assert(sizeof(NiTFlags_f668d0) == 0x2, "NiTFlags_f668d0 size");

// Partial view of NiPointer: m_pObject.
struct NiPointer_f668d0
{
    // Returns m_pObject.
    operator NiPosData_f668d0*() const
    {
        return m_pObject;
    }
    // Returns m_pObject.
    NiPosData_f668d0* operator->() const
    {
        return m_pObject;
    }

    NiPosData_f668d0* m_pObject;  // 00
};
static_assert(sizeof(NiPointer_f668d0) == 0x8, "NiPointer_f668d0 size");

// Partial view of NiPathInterpolator: m_uFlags, m_uiLastPathIdx and m_spPathData; the unknown members only keep the places.
struct NiPathInterpolator_f668d0
{
    // Tells whether the bit 0x10 of m_uFlags is set.
    bool GetConstVelocity() const
    {
        return m_uFlags.GetBit(0x0010);
    }
    // Returns the keys of m_spPathData and writes their number, type and size; without path data writes 0, NOINTERP and 0 and returns 0.
    NiPosKey_f668d0* GetPathKeys(std::uint32_t& uiNumKeys, NiAnimationKey_f668d0::KeyType& eType, std::uint8_t& ucSize) const
    {
        NiPosKey_f668d0* keys = 0;
        if (m_spPathData) {
            keys = m_spPathData->GetAnim(uiNumKeys, eType, ucSize);
        } else {
            uiNumKeys = 0;
            eType = NiAnimationKey_f668d0::NOINTERP;
            ucSize = 0;
        }
        return keys;
    }
    void GetLoc(float fTime, std::uint32_t& uiI1, std::uint32_t& uiI2, float& fNormTime);
    void GetPercentLoc(float fTime, std::uint32_t& uiI1, std::uint32_t& uiI2, float& fNormTime);  // callee at 0xf66680

    std::uint64_t    unk00[3];         // 00
    NiTFlags_f668d0  m_uFlags;         // 18
    std::uint32_t    m_uiLastPathIdx;  // 1C
    std::uint64_t    unk20;            // 20
    NiPointer_f668d0 m_spPathData;     // 28
};
