// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiBoolKey_f8fe00::GenInterp.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8fe00 NiBoolKey_f8fe00::GenInterp
// CI hash: 0xf8fe00 ?GenInterp@NiBoolKey_f8fe00@@SA_NMPEAU1@W4KeyType@NiAnimationKey_f8fe00@@IAEAIE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_d_f2.cpp:7
// Adapted bodies: NiBoolKey_f8fe00::GenInterp, from src/f4staging/f4blk_141c40000_d_f2.cpp (0x141c4d1d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBoolKey_f8fe00.h"

// Returns the first key's value when there is one key or the time is the lowest float, else what the key type's table entry gives for the keys around the time, searched from the last index (from the first key when the time is earlier), and stores the lower key's index.
bool NiBoolKey_f8fe00::GenInterp(float fTime, NiBoolKey_f8fe00* pkKeys, KeyType eType, std::uint32_t uiNumKeys, std::uint32_t& uiLastIdx, std::uint8_t ucSize)
{
    if (uiNumKeys == 1 || fTime == kNoTime_f8fe00) {
        return pkKeys->m_bBool;
    }
    std::uint32_t uiIndex = uiLastIdx;
    float fPrevTime = GetKeyAt(pkKeys, uiIndex, ucSize)->GetTime();
    if (fTime < fPrevTime) {
        fPrevTime = pkKeys->GetTime();
        uiIndex = 0;
    }
    std::uint32_t uiNext = uiIndex + 1;
    // NOTE: original leaves this at 0 when there is no later key, and the ratio is then computed from it.
    float fNextTime = 0.0f;
    while (uiNext < uiNumKeys) {
        fNextTime = GetKeyAt(pkKeys, uiNext, ucSize)->GetTime();
        if (!(fTime > fNextTime)) {
            break;
        }
        fPrevTime = fNextTime;
        ++uiNext;
        ++uiIndex;
    }
    if (uiNext >= uiNumKeys) {
        uiNext = uiNumKeys - 1;
    }
    NiBoolInterpFunction_f8fe00 pfnInterp = g_table_331e130[eType];
    float fRatio = 1.0f;
    if (fNextTime != fPrevTime) {
        fRatio = (fTime - fPrevTime) / (fNextTime - fPrevTime);
    }
    bool bResult;
    pfnInterp(fRatio, GetKeyAt(pkKeys, uiIndex, ucSize), GetKeyAt(pkKeys, uiNext, ucSize), &bResult);
    uiLastIdx = uiIndex;
    return bResult;
}
