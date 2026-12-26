// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiUVData_f89780::IsEqual.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf89780 NiUVData_f89780::IsEqual
// CI hash: 0xf89780 ?IsEqual@NiUVData_f89780@@UEAA_NPEAVNiObject@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_7_o2.cpp:284
// Adapted bodies: NiUVData_f89780::IsEqual.
#include "NiUVData_f89780.h"

// True when the other object holds the same keys in all four animations.
bool NiUVData_f89780::IsEqual(NiObject* pkObject)
{
    if (!NiObject::IsEqual(pkObject)) {
        return false;
    }

    const NiUVData_f89780* pkOther = static_cast<const NiUVData_f89780*>(pkObject);

    if (m_uiNumUOffsetKeys != pkOther->m_uiNumUOffsetKeys || m_eUOffsetType != pkOther->m_eUOffsetType ||
        m_uiNumVOffsetKeys != pkOther->m_uiNumVOffsetKeys || m_eVOffsetType != pkOther->m_eVOffsetType ||
        m_uiNumUTilingKeys != pkOther->m_uiNumUTilingKeys || m_eUTilingType != pkOther->m_eUTilingType ||
        m_uiNumVTilingKeys != pkOther->m_uiNumVTilingKeys || m_eVTilingType != pkOther->m_eVTilingType ||
        m_ucUOffsetSize != pkOther->m_ucUOffsetSize || m_ucVOffsetSize != pkOther->m_ucVOffsetSize ||
        m_ucUTilingSize != pkOther->m_ucUTilingSize || m_ucVTilingSize != pkOther->m_ucVTilingSize) {
        return false;
    }

    NiKeyEqualFunc_f89780 pfnUOffset = g_floatKeyEqual_331e3a0[m_eUOffsetType];
    for (std::uint32_t i = 0; i < m_uiNumUOffsetKeys; i++) {
        if (!pfnUOffset(NiFloatKey_f89780::GetKey(m_pkUOffsetKeys, i, m_ucUOffsetSize),
                NiFloatKey_f89780::GetKey(pkOther->m_pkUOffsetKeys, i, m_ucUOffsetSize))) {
            return false;
        }
    }

    NiKeyEqualFunc_f89780 pfnVOffset = g_floatKeyEqual_331e3a0[m_eVOffsetType];
    for (std::uint32_t i = 0; i < m_uiNumVOffsetKeys; i++) {
        if (!pfnVOffset(NiFloatKey_f89780::GetKey(m_pkVOffsetKeys, i, m_ucVOffsetSize),
                NiFloatKey_f89780::GetKey(pkOther->m_pkVOffsetKeys, i, m_ucVOffsetSize))) {
            return false;
        }
    }

    NiKeyEqualFunc_f89780 pfnUTiling = g_floatKeyEqual_331e3a0[m_eUTilingType];
    for (std::uint32_t i = 0; i < m_uiNumUTilingKeys; i++) {
        if (!pfnUTiling(NiFloatKey_f89780::GetKey(m_pkUTilingKeys, i, m_ucUTilingSize),
                NiFloatKey_f89780::GetKey(pkOther->m_pkUTilingKeys, i, m_ucUTilingSize))) {
            return false;
        }
    }

    NiKeyEqualFunc_f89780 pfnVTiling = g_floatKeyEqual_331e3a0[m_eVTilingType];
    for (std::uint32_t i = 0; i < m_uiNumVTilingKeys; i++) {
        if (!pfnVTiling(NiFloatKey_f89780::GetKey(m_pkVTilingKeys, i, m_ucVTilingSize),
                NiFloatKey_f89780::GetKey(pkOther->m_pkVTilingKeys, i, m_ucVTilingSize))) {
            return false;
        }
    }

    return true;
}
