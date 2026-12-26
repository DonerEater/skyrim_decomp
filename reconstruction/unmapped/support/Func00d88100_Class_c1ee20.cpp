// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Func00d88100_Class::Func00c1ee20.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2382
// Adapted bodies: Func00d88100_Class::Func00c1ee20, from src/staging/blk_00d80000_o2.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc1ee20 Func00d88100_Class::Func00c1ee20
// CI hash: 0xc1ee20 ?Func00c1ee20@Func00d88100_Class@@QEAA_NH@Z
#include "Func00d88100_Class_c1ee20.h"

// False once triggered while enabled, or when this call sets the flag of the index (enabled, count over 50 and a multiple of 3).
bool Func00d88100_Class::Func00c1ee20(int iIndex)
{
    if (m_bTriggered && m_bEnableState)
        return false;
    if (m_iArrayLength > 50 && m_iArrayLength % 3 == 0 && m_bEnableState && !m_abFlags[iIndex]) {
        m_abFlags[iIndex] = true;
        m_bTriggered = true;
        return false;
    }
    return true;
}
