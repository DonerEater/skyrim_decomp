// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPathInterpolator_f668d0::GetLoc.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf668d0 NiPathInterpolator_f668d0::GetLoc
// CI hash: 0xf668d0 ?GetLoc@NiPathInterpolator_f668d0@@QEAAXMAEAI0AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_f2.cpp:7
// Adapted bodies: NiPathInterpolator_f668d0::GetLoc, from src/f4staging/f4blk_141c20000_3_f2.cpp (0x141c23160) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPathInterpolator_f668d0.h"

// Writes to uiI1 and uiI2 two key indices around fTime and to fNormTime where fTime lies between them. With constant velocity set, GetPercentLoc does this and uiI1 is kept in m_uiLastPathIdx; otherwise a time not after the first key gives 0, 1 and 0.0, a time not before the last gives the last two and 1.0, and any other time is searched for from m_uiLastPathIdx, going back to the start once, and the found index is kept there.
void NiPathInterpolator_f668d0::GetLoc(float fTime, std::uint32_t& uiI1, std::uint32_t& uiI2, float& fNormTime)
{
    if (GetConstVelocity()) {
        GetPercentLoc(fTime, uiI1, uiI2, fNormTime);
        m_uiLastPathIdx = uiI1;
        return;
    }
    std::uint32_t keyCount;
    NiAnimationKey_f668d0::KeyType keyType;
    std::uint8_t keySize;
    NiPosKey_f668d0* keys = GetPathKeys(keyCount, keyType, keySize);
    if (fTime <= keys->GetKeyAt(0, keySize)->GetTime()) {
        uiI1 = 0;
        uiI2 = 1;
        fNormTime = 0.0f;
        return;
    }
    if (fTime >= keys->GetKeyAt(keyCount - 1, keySize)->GetTime()) {
        uiI1 = keyCount - 2;
        uiI2 = keyCount - 1;
        fNormTime = 1.0f;
        return;
    }
    bool firstPass = true;
    std::uint32_t first;
    std::uint32_t second = 0;
    for (first = m_uiLastPathIdx; first < keyCount - 1;) {
        if (fTime == keys->GetKeyAt(first, keySize)->GetTime()) {
            m_uiLastPathIdx = first;
            second = first + 1;
            break;
        } else if (fTime > keys->GetKeyAt(first, keySize)->GetTime() && fTime < keys->GetKeyAt(first + 1, keySize)->GetTime()) {
            m_uiLastPathIdx = first;
            second = first + 1;
            break;
        }
        if (first == keyCount - 2 && firstPass) {
            first = 0;
            firstPass = false;
            continue;
        }
        first++;
    }
    fNormTime = (fTime - keys->GetKeyAt(first, keySize)->GetTime()) / (keys->GetKeyAt(second, keySize)->GetTime() - keys->GetKeyAt(first, keySize)->GetTime());
    uiI1 = first;
    uiI2 = second;
}
