// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeeeb80 NiStringsExtraData_eeeb80::SetArray
// CI hash: 0xeeeb80 ?SetArray@NiStringsExtraData_eeeb80@@QEAAXIPEAPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_o2.cpp:38
// Adapted bodies: NiStringsExtraData_eeeb80::SetArray, from src/f4staging/f4blk_141bd0000_5_o2.cpp (0x141bd5060) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiStringsExtraData_eeeb80.h"

// Releases the held strings and their table, then, when ppcValue is not null and uiSize is not zero, keeps copies of the
// uiSize strings (null for a null entry); in the other case leaves the object empty.
void NiStringsExtraData_eeeb80::SetArray(std::uint32_t uiSize, const char** ppcValue)
{
    for (std::uint32_t i = 0; i < m_uiSize; ++i) {
        Unlockeaca30::Functioneaca30(m_ppcValue[i]);
    }
    Unlockeaca30::Functioneaca30(m_ppcValue);
    if (ppcValue && uiSize > 0) {
        m_uiSize = uiSize;
        m_ppcValue = (char**)Unlockeac790::Functioneac790(sizeof(char*) * uiSize);
        for (std::uint32_t i = 0; i < uiSize; ++i) {
            if (ppcValue[i]) {
                std::size_t len = std::strlen(ppcValue[i]) + 1;
                m_ppcValue[i] = (char*)Unlockeac790::Functioneac790(len);
                strcpy_s(m_ppcValue[i], len, ppcValue[i]);
            } else {
                m_ppcValue[i] = 0;
            }
        }
    } else {
        m_uiSize = 0;
        m_ppcValue = 0;
    }
}
