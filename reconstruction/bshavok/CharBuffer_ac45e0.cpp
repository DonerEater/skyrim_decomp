// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac45e0 CharBuffer::AppendTo
// CI hash: 0xac45e0 ?AppendTo@CharBuffer@@QEBAXAEAU?$hkArray@D@@AEAU?$hkArray@H@@@Z
// Adapted bodies: none
#include "CharBuffer_ac45e0.h"

// Adds the text to a pool and notes where it starts.
void CharBuffer::AppendTo(hkArray<char>& a_chars, hkArray<std::int32_t>& a_offsets) const
{
    a_offsets.PushValue(a_chars._size);
    const std::int32_t count = text._size;
    const std::int32_t old = a_chars._size;
    a_chars.Reserve(old + count);
    a_chars._size += count;
    CopyMemory(a_chars._data + old, text._data, text._size - 1);
    a_chars._data[a_chars._size - 1] = 0;
}
