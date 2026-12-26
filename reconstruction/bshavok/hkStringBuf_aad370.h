// Source exposure: mixed (the pinned image listing; names from momusdigital/fnv_decomp@2b07cb3e; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map; similar bodies in momusdigital/f4_decomp@ac7151ed found by a scan after drafting, not opened while drafting).
// Code origin: original, from the pinned image listing; getLength follows the inline accessor of the sibling's include/hkStringBuf.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStringBuf, hkStringBuf::m_string, hkStringBuf::m_storage, hkStringBuf::getLength, setEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkStringBuf.h:9, :10, :43, :46
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14175bc90.cpp:13 resembles indexOfCase (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:58829 resembles getLength (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; the file marks parts of its text as taken from an SDK, so no licence is claimed for it)
// hkString, Functionaa5a90, TextArray, indexOfCase, endsWithCase, append, setText, kInlineCapacity, a_text, a_end, a_length, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerArray.h"
#include "Owneraa5f70.h"
#include "hkOwnedArraybd85e0.h"
#include "../unmapped/support/FreeFunction_aaa8a0.h"

// The length of a text. The merged declaration in hkString_aa5a90.h returns a size_t; its callers here use a signed 32-bit
// number as it comes back, so this view declares that.
class hkString
{
public:
    static std::int32_t Functionaa5a90(const char* a_text);  // callee at 0xaa5a90
};

// The characters of a text and its end mark, in short-lived storage.
using TextArray = ContainerArray<char, hkContainerTempAllocator, char>;

// A text that can be changed.
class hkStringBuf
{
public:
    static constexpr std::int32_t kInlineCapacity = 128;

    hkStringBuf(const char* a_text);          // compared: 0xaad370
    hkStringBuf(const hkStringBuf& a_other);  // compared: 0xaad570

    hkStringBuf& operator=(const hkStringBuf& a_other);  // compared: 0xaad610
    hkStringBuf& operator=(const char* a_text);          // compared: 0xaad6c0

    std::int32_t indexOfCase(const char* a_text) const;              // compared: 0xaad810
    std::int32_t endsWithCase(const char* a_end) const;              // compared: 0xaadb20
    void         append(const char* a_text, std::int32_t a_length);  // compared: 0xaae3a0

    // The number of characters, without the end mark.
    std::int32_t getLength() const { return m_string._size - 1; }

    // Makes the text empty.
    void setEmpty()
    {
        m_string.SetSize(1);
        m_string._data[0] = 0;
    }

    // Copies a text over the one that is there.
    // forced inline: the image expands the same steps in the constructor and in the assignment.
    __forceinline void setText(const char* a_text)
    {
        std::int32_t length = hkString::Functionaa5a90(a_text);
        m_string.SetSize(length + 1);
        m_string._data[length] = 0;
        Owneraa5f70::Functionaa5f70(m_string._data, a_text, length);
    }

    TextArray m_string;                    // 00
    char      m_storage[kInlineCapacity];  // 10, holds short texts without an allocation
};
static_assert(offsetof(hkStringBuf, m_storage) == 0x10, "hkStringBuf::m_storage offset");
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");
