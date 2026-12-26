// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiBoolKey_f8fe00::GenInterp.
// fPrevTime, uiNext, fNextTime, pfnInterp, fRatio, bResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiBoolKey_f8fe00::GenInterp, KeyType, GetKeyAt, GetTime, m_bBool, m_fTime, pkKeys, uiIndex, ucSize, fTime, eType, uiNumKeys, uiLastIdx: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiBoolInterpFunction_f8fe00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// NOINTERP, LINKEY, BEZKEY, TCBKEY, EULERKEY, STEPKEY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NUMKEYTYPES: GUESS(low); the count of the key types, in a class named here
// pcData: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// NiBoolKey_f8fe00, NiAnimationKey_f8fe00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; only what the code uses is declared
// kNoTime_f8fe00: GUESS(low)
// g_table_331e130: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// pkKey0, pkKey1, pvResult: GUESS(low)
#pragma once

#include <cstdint>

// Partial view of NiAnimationKey: m_fTime.
struct NiAnimationKey_f8fe00
{
    enum KeyType
    {
        NOINTERP,
        LINKEY,
        BEZKEY,
        TCBKEY,
        EULERKEY,
        STEPKEY,
        NUMKEYTYPES
    };

    // Returns the key's time.
    float GetTime() const
    {
        return m_fTime;
    }

    float m_fTime;  // 00
};
static_assert(sizeof(NiAnimationKey_f8fe00) == 0x4, "NiAnimationKey_f8fe00 size");

// The time value for which the first key is returned: the lowest float.
constexpr float kNoTime_f8fe00 = -3.402823466e+38f;

// Writes the value between two keys at a ratio into the result.
typedef void (*NiBoolInterpFunction_f8fe00)(float fTime, const NiAnimationKey_f8fe00* pkKey0, const NiAnimationKey_f8fe00* pkKey1, void* pvResult);

// Partial view of NiBoolKey: m_bBool.
struct NiBoolKey_f8fe00 : public NiAnimationKey_f8fe00
{
    // Returns the first key's value when there is one key or the time is the lowest float, else what the key type's table entry gives for the keys around the time, searched from the last index (from the first key when the time is earlier), and stores the lower key's index.
    static bool GenInterp(float fTime, NiBoolKey_f8fe00* pkKeys, KeyType eType, std::uint32_t uiNumKeys, std::uint32_t& uiLastIdx, std::uint8_t ucSize);
    // Returns the key at the given index in an array of keys of the given byte size.
    static const NiAnimationKey_f8fe00* GetKeyAt(const NiBoolKey_f8fe00* pkKeys, std::uint32_t uiIndex, std::uint8_t ucSize)
    {
        const char* pcData = reinterpret_cast<const char*>(pkKeys);
        return reinterpret_cast<const NiAnimationKey_f8fe00*>(pcData + uiIndex * ucSize);
    }

    bool m_bBool;  // 04
};

extern NiBoolInterpFunction_f8fe00 g_table_331e130[];  // interpolation functions by key type, not yet defined in this repository
