// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyMemory, CharBuffer, AppendTo, text: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

void CopyMemory(void* a_target, const void* a_source, std::int32_t a_numBytes);  // callee at 0xaa5f70
class CharBuffer
{
public:
    void AppendTo(hkArray<char>& a_chars, hkArray<std::int32_t>& a_offsets) const;

    hkArray<char> text;  // 00
};
