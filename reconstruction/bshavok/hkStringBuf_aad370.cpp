// Source exposure: mixed (the pinned image listing; names from momusdigital/fnv_decomp@2b07cb3e; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map; similar bodies in momusdigital/f4_decomp@ac7151ed found by a scan after drafting, not opened while drafting).
// Code origin: original, from the pinned image listing; getLength follows the inline accessor of the sibling's include/hkStringBuf.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaad370 hkStringBuf::hkStringBuf (text)
// CI hash: 0xaad370 ??0hkStringBuf@@QEAA@PEBD@Z
// 0xaad570 hkStringBuf::hkStringBuf (copy)
// CI hash: 0xaad570 ??0hkStringBuf@@QEAA@AEBV0@@Z
// 0xaad610 hkStringBuf::operator= (copy)
// CI hash: 0xaad610 ??4hkStringBuf@@QEAAAEAV0@AEBV0@@Z
// 0xaad6c0 hkStringBuf::operator= (text)
// CI hash: 0xaad6c0 ??4hkStringBuf@@QEAAAEAV0@PEBD@Z
// 0xaad810 hkStringBuf::indexOfCase
// CI hash: 0xaad810 ?indexOfCase@hkStringBuf@@QEBAHPEBD@Z
// 0xaadb20 hkStringBuf::endsWithCase
// CI hash: 0xaadb20 ?endsWithCase@hkStringBuf@@QEBAHPEBD@Z
// 0xaae3a0 hkStringBuf::append
// CI hash: 0xaae3a0 ?append@hkStringBuf@@QEAAXPEBDH@Z
// Adapted bodies: getLength of the included header, from momusdigital/fnv_decomp@2b07cb3e include/hkStringBuf.h:43 (CC0-1.0).
#include "hkStringBuf_aad370.h"

namespace
{
    // The lower-case form of an ASCII letter; every other character stays as it is.
    inline char ToLower(char a_char)
    {
        return a_char >= 'A' && a_char <= 'Z' ? a_char + ('a' - 'A') : a_char;
    }
}

// Starts with a copy of a text; a missing one counts as empty.
hkStringBuf::hkStringBuf(const char* a_text)
{
    m_string._size = 0;
    m_string._data = m_storage;
    m_string._capacityAndFlags = kInlineCapacity | TextArray::kNotOwned;
    if (a_text) {
        setText(a_text);
    } else {
        m_string._size = 1;
        m_string._data[0] = 0;
    }
}

// Starts with the text of another buffer.
hkStringBuf::hkStringBuf(const hkStringBuf& a_other)
{
    m_string._size = 0;
    m_string._data = m_storage;
    m_string._capacityAndFlags = kInlineCapacity | TextArray::kNotOwned;
    if (a_other.m_string._size > kInlineCapacity) {
        m_string.Allocate(a_other.m_string._size);
    }
    m_string.CopyFrom(a_other.m_string);
}

// Takes over the text of another buffer.
hkStringBuf& hkStringBuf::operator=(const hkStringBuf& a_other)
{
    m_string.Assign(a_other.m_string);
    return *this;
}

// Takes over a text; a missing one counts as empty.
hkStringBuf& hkStringBuf::operator=(const char* a_text)
{
    if (a_text) {
        setText(a_text);
    } else {
        setEmpty();
    }
    return *this;
}

// Where a text starts in this one, or -1. Upper and lower case count as the same.
std::int32_t hkStringBuf::indexOfCase(const char* a_text) const
{
    const char* data = m_string._data;
    for (std::int32_t i = 0; data[i]; ++i) {
        const char* here = data + i;
        std::int32_t matched = 0;
        while (a_text[matched] && ToLower(here[matched]) == ToLower(a_text[matched])) {
            ++matched;
        }
        if (!a_text[matched]) {
            return i;
        }
    }
    return -1;
}

// Whether this text ends with another one. Upper and lower case count as the same.
std::int32_t hkStringBuf::endsWithCase(const char* a_end) const
{
    std::int32_t length = hkString::Functionaa5a90(a_end);
    if (length > getLength()) {
        return 0;
    }
    std::int32_t start = getLength() - length;
    for (std::int32_t i = 0; i < length; ++i) {
        if (ToLower(m_string._data[start + i]) != ToLower(a_end[i])) {
            return 0;
        }
    }
    return 1;
}

// Adds a_length characters of a text at the end, or all of them when a_length is negative.
void hkStringBuf::append(const char* a_text, std::int32_t a_length)
{
    if (a_length < 0) {
        a_length = hkString::Functionaa5a90(a_text);
    }
    std::int32_t oldLength = getLength();
    std::int32_t newLength = oldLength + a_length;
    m_string.SetSize(newLength + 1);
    m_string._data[newLength] = 0;
    Functionaaa8a0(m_string._data + oldLength, a_text, a_length);
}
