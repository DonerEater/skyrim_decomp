// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/ActorKnowledge_7c3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6fdb0 NiPosKey_f6fdb0::GenInterp
// CI hash: 0xf6fdb0 ?GenInterp@NiPosKey_f6fdb0@@SA?AUNiPoint3_f6fdb0@@MPEAU1@W4KeyType@NiAnimationKey_f6fdb0@@IAEAIE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_e_f2.cpp:98
// Adapted bodies: NiPosKey_f6fdb0::GenInterp, from src/f4staging/f4blk_141c20000_e_f2.cpp (0x141c2e6f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPosKey_f6fdb0.h"

// Returns the position at the given time: the first key value when there is one key or the time is the marker value, otherwise
// the two keys around the time are found from the last index used and blended by the function for the key type.
NiPoint3_f6fdb0 NiPosKey_f6fdb0::GenInterp(float fTime, NiPosKey_f6fdb0* pkKeys, NiAnimationKey_f6fdb0::KeyType eType, std::uint32_t uiNumKeys,
                                           std::uint32_t& uiLastIdx, std::uint8_t ucSize)
{
    if (uiNumKeys == 1 || fTime == g_sentinel17F4248) {
        return pkKeys->m_Pos;
    }
    std::uint32_t uiIdx = uiLastIdx;
    float fTime0 = ((NiPosKey_f6fdb0*)((char*)pkKeys + ucSize * uiIdx))->m_fTime;
    if (fTime < fTime0) {
        uiIdx = 0;
        fTime0 = pkKeys->m_fTime;
    }
    std::uint32_t uiNext = uiIdx + 1;
    float fTime1 = 0.0f;
    while (uiNext < uiNumKeys) {
        fTime1 = ((NiPosKey_f6fdb0*)((char*)pkKeys + ucSize * uiNext))->m_fTime;
        if (fTime <= fTime1) {
            break;
        }
        fTime0 = fTime1;
        ++uiNext;
        ++uiIdx;
    }
    if (uiNext >= uiNumKeys) {
        uiNext = uiNumKeys - 1;
    }
    NiPosKeyInterpFn_f6fdb0 interpolate = g_table_331e070[eType];
    float fRatio = 1.0f;
    if (fTime1 != fTime0) {
        fRatio = (fTime - fTime0) / (fTime1 - fTime0);
    }
    NiPoint3_f6fdb0 kResult(0.0f, 0.0f, 0.0f);
    interpolate(fRatio, (NiPosKey_f6fdb0*)((char*)pkKeys + ucSize * uiIdx), (NiPosKey_f6fdb0*)((char*)pkKeys + ucSize * uiNext), &kResult);
    uiLastIdx = uiIdx;
    return kResult;
}
