// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd0a4e0 LocaleCompare@GASStringD0
// CI hash: 0xd0a4e0 ?LocaleCompare@GASStringD0@@QEBAHPEBD_K_N@Z
// Adapted bodies: none
#include "GASStringD0_d0a4e0.h"

// Compares this UTF-8 string against a_str using locale-aware collation on temporary wide buffers.
int GASStringD0::LocaleCompare(const char* a_str, std::size_t a_len, bool a_caseSensitive) const
{
    if (a_len == ~std::size_t(0)) {
        do {
            ++a_len;
        } while (a_str[a_len] != '\0');
    }
    GASStringNodeD0* node = m_node;
    std::uint32_t selfLen = node->m_size;
    if ((node->m_hashFlags & 0x08000000U) == 0) {
        const std::uint32_t chars = CountUtf8CharsD0(node->m_data, selfLen);
        if (chars == selfLen) {
            m_node->m_hashFlags |= 0x08000000U;
        }
        selfLen = chars;
    }
    wchar_t stackA[256];
    wchar_t stackB[256];
    const std::size_t selfChars = selfLen;
    wchar_t* bufA = (selfChars >= 250) ? static_cast<wchar_t*>(g_globalHeap->Alloc(selfChars * 2 + 2, 0)) : stackA;
    wchar_t* bufB = (a_len >= 250) ? static_cast<wchar_t*>(g_globalHeap->Alloc(a_len * 2 + 2, 0)) : stackB;
    DecodeUtf8ToWideD0(bufA, m_node->m_data, selfChars);
    DecodeUtf8ToWideD0(bufB, a_str, a_len);
    const int cmp = a_caseSensitive ? wcscoll(bufA, bufB) : _wcsicoll(bufA, bufB);
    if (bufA != stackA) {
        g_globalHeap->Free(bufA);
    }
    if (bufB != stackB) {
        g_globalHeap->Free(bufB);
    }
    return cmp;
}
