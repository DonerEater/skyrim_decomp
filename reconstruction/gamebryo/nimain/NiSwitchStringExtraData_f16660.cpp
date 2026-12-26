// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file through AutoMemContext.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48140 (similar body: CopyString, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf16660 NiSwitchStringExtraData::CreateClone
// CI hash: 0xf16660 ?CreateClone@NiSwitchStringExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xf16c80 NiSwitchStringExtraData::NiSwitchStringExtraData
// CI hash: 0xf16c80 ??0NiSwitchStringExtraData@@QEAA@IPEAPEBDH@Z
// CopyString, a_destination, a_source, kExtraDataMemoryContext, i, length, context, clone: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_f4.cpp:11
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_o2.cpp:567
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_o2.cpp:593
// Adapted bodies: NiSwitchStringExtraData::CreateClone, both NiSwitchStringExtraData::NiSwitchStringExtraData, NiSwitchStringExtraData::SetValue, NiSwitchStringExtraData::CopyMembers (its copy loop is that of SetValue; the merged 0xf16820 has the same form)
#include "NiSwitchStringExtraData_f16660.h"

#include <cstring>

#include "bscore/AutoMemContext.h"

// The checked string copy of the C runtime, for a buffer of the given size.
inline void CopyString(char* a_destination, std::size_t a_size, const char* a_source)
{
    strcpy_s(a_destination, a_size, a_source);
}

// Replaces the strings with copies of the given ones; an index outside the list becomes -1.
inline void NiSwitchStringExtraData::SetValue(std::uint32_t a_size, const char** a_data, std::int32_t a_index)
{
    for (std::uint32_t i = 0; i < m_uiSize; ++i) {
        NiFree(m_ppcData[i]);
    }
    NiFree(m_ppcData);

    if (a_data && a_size) {
        m_uiSize = a_size;
        if (a_index > -1 && a_index < static_cast<std::int32_t>(a_size)) {
            m_iIndex = a_index;
        } else {
            m_iIndex = -1;
        }
        m_ppcData = static_cast<char**>(NiMalloc(sizeof(char*) * a_size));
        for (std::uint32_t i = 0; i < a_size; ++i) {
            if (a_data[i]) {
                const std::size_t length = std::strlen(a_data[i]) + 1;
                m_ppcData[i] = static_cast<char*>(NiMalloc(length));
                CopyString(m_ppcData[i], length, a_data[i]);
            } else {
                m_ppcData[i] = nullptr;
            }
        }
    } else {
        m_uiSize = 0;
        m_ppcData = nullptr;
        m_iIndex = -1;
    }
}

// Copies the base members, then gives the clone its own copies of the strings.
inline void NiSwitchStringExtraData::CopyMembers(NiSwitchStringExtraData* a_dest, NiCloningProcess& a_cloning)
{
    NiExtraData::CopyMembers(a_dest, a_cloning);

    if (m_ppcData && m_uiSize) {
        a_dest->m_uiSize = m_uiSize;
        if (m_iIndex > -1 && m_iIndex < static_cast<std::int32_t>(m_uiSize)) {
            a_dest->m_iIndex = m_iIndex;
        } else {
            a_dest->m_iIndex = -1;
        }
        a_dest->m_ppcData = static_cast<char**>(NiMalloc(sizeof(char*) * m_uiSize));
        for (std::uint32_t i = 0; i < m_uiSize; ++i) {
            if (m_ppcData[i]) {
                const std::size_t length = std::strlen(m_ppcData[i]) + 1;
                a_dest->m_ppcData[i] = static_cast<char*>(NiMalloc(length));
                CopyString(a_dest->m_ppcData[i], length, m_ppcData[i]);
            } else {
                a_dest->m_ppcData[i] = nullptr;
            }
        }
    } else {
        a_dest->m_ppcData = nullptr;
        a_dest->m_uiSize = 0;
    }
}

// The allocation context the clone of this extra data is made in.
const std::uint32_t kExtraDataMemoryContext = 0x3E;

// Clones this object under its memory allocation context.
NiObject* NiSwitchStringExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext           context(kExtraDataMemoryContext);
    NiSwitchStringExtraData* clone = new NiSwitchStringExtraData();
    CopyMembers(clone, a_cloning);
    return clone;
}

// Makes a list with copies of the strings.
// BUG: original leaves m_uiSize out of the initializers, although SetValue first frees m_uiSize old strings. A new
// object has none, so this is only harmless while the memory it is made in holds zero there. The default constructor
// of this class and the same constructor of NiStringsExtraData (0xeeea80) do clear the number.
NiSwitchStringExtraData::NiSwitchStringExtraData(std::uint32_t a_size, const char** a_data, std::int32_t a_index) :
    m_ppcData(nullptr)
{
    SetValue(a_size, a_data, a_index);
}
