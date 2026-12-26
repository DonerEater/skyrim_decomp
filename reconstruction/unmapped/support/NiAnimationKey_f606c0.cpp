// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiTransformData_f70c60.h; declarations of gamebryo/nianimation/NiAnimationKey.h and gamebryo/nimain/NiUVData_f8a060.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf606c0 NiAnimationKey_f606c0::GuaranteeKeyAtStartAndEnd
// CI hash: 0xf606c0 ?GuaranteeKeyAtStartAndEnd@NiAnimationKey_f606c0@@SAXW4KeyContent@1@W4KeyType@1@AEAPEAU1@AEAIMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_c_f2.cpp:15
// Adapted bodies: NiAnimationKey_f606c0::GuaranteeKeyAtStartAndEnd, from src/f4staging/f4blk_141c20000_c_f2.cpp (0x141c2c4b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiAnimationKey_f606c0.h"

// For Euler keys handles each of the three float tracks that has keys, and stores all three back with their sizes; for other types inserts a key at both times unless the only key already sits at the start time.
void NiAnimationKey_f606c0::GuaranteeKeyAtStartAndEnd(KeyContent eContent, KeyType eType, NiAnimationKey_f606c0*& pkKeys, std::uint32_t& uiNumKeys,
                                                      float fStartTime, float fEndTime)
{
    if (eType == EULERKEY) {
        NiEulerRotKey_f606c0* pkEuler = (NiEulerRotKey_f606c0*)pkKeys;
        for (std::uint32_t i = 0; i < 3; i++) {
            NiAnimationKey_f606c0* pkERKeys = pkEuler->m_apkKeys[i];
            std::uint32_t uiNumERKeys = pkEuler->m_uiNumKeys[i];
            KeyType eERType = pkEuler->m_eType[i];
            if (uiNumERKeys) {
                GuaranteeKeyAtStartAndEnd(FLOATKEY, eERType, pkERKeys, uiNumERKeys, fStartTime, fEndTime);
            }
            pkEuler->m_apkKeys[i] = (NiFloatKey_f606c0*)pkERKeys;
            pkEuler->m_uiNumKeys[i] = uiNumERKeys;
            pkEuler->m_eType[i] = eERType;
            pkEuler->m_uiLastIdx[i] = 0;
            pkEuler->m_ucSizes[i] = g_keySizeTable[FLOATKEY][eERType];
        }
        return;
    }
    InsertFunction pfnInsert = g_table_331e820[eContent * NUMKEYTYPES + eType];
    if (uiNumKeys == 1 && pkKeys->m_fTime == fStartTime) {
        return;
    }
    pfnInsert(fStartTime, pkKeys, uiNumKeys);
    pfnInsert(fEndTime, pkKeys, uiNumKeys);
}
