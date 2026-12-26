// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTextKeyExtraData_f88980::CopyMembers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf88980 NiTextKeyExtraData_f88980::CopyMembers
// CI hash: 0xf88980 ?CopyMembers@NiTextKeyExtraData_f88980@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_6_f4.cpp:142
// Adapted bodies: NiTextKeyExtraData_f88980::CopyMembers.
// CrashLogger has only a placeholder name for the method at 0xf88980, under NiTextKeyExtraData; the method name here is a guess from what the code does.
#include "NiTextKeyExtraData_f88980.h"

// Copies the keys to a clone; a clone of a derived class gets none.
void NiTextKeyExtraData_f88980::CopyMembers(NiTextKeyExtraData_f88980* pDest, NiCloningProcess& kCloning)
{
    NiExtraData_f88980::CopyMembers(pDest, kCloning);
    pDest->m_uiNumKeys = m_uiNumKeys;
    if (m_uiNumKeys > 0 && GetRTTI() == &g_textKeyExtraDataRTTI_331ef90) {
        pDest->m_pKeys = new NiTextKey_f88980[m_uiNumKeys];
        for (std::uint32_t i = 0; i < m_uiNumKeys; ++i) {
            pDest->m_pKeys[i].time = m_pKeys[i].time;
            pDest->m_pKeys[i].SetText(m_pKeys[i].text);
        }
    } else {
        pDest->m_pKeys = nullptr;
    }
}
