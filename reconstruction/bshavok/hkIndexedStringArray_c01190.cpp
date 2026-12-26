// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names; through the included headers, community declarations).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01190 hkIndexedStringArray::append
// CI hash: 0xc01190 ?append@hkIndexedStringArray@@QEAAXPEBQEBDH@Z
// 0xc01260 hkIndexedStringArray::append
// CI hash: 0xc01260 ?append@hkIndexedStringArray@@QEAAXPEBVhkStringPtr@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_1_o2.cpp:452 (the append function for plain texts) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_1_o2.cpp:503 (the append function for a list of texts) (CC0-1.0)
// Adapted bodies: hkIndexedStringArray::append, all three forms
// index, copy: GUESS(low)
#include "hkIndexedStringArray_c01190.h"

#include <new>

#include "hkArrayOps.h"

// Appends a copy of a text and notes its position.
inline void hkIndexedStringArray::append(const char* a_text)
{
    const std::int64_t index = m_texts._size;
    {
        const hkStringPtr copy(a_text);
        hkArrayOps::Append(m_texts, copy);
    }
    m_indices.insert(m_texts._data[index].Text(), index);
}

// Appends copies of plain texts.
void hkIndexedStringArray::append(const char* const* a_texts, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        append(a_texts[i]);
    }
}

// Appends copies of the texts of another list.
void hkIndexedStringArray::append(const hkStringPtr* a_texts, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        append(a_texts[i].Text());
    }
}
