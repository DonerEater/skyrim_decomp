// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there; FNV and FO3 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc6a500 StringReader::ReadString
// CI hash: 0xc6a500 ?ReadString@StringReader@@QEAAPEADXZ
// Adapted bodies: none
#include "StringReader_c6a500.h"

// Reads a new text, or gives back one that was read before.
char* StringReader::ReadString()
{
    const std::int32_t length = ReadLength();
    if (length > 0) {
        char* text = static_cast<char*>(AllocateBlock(GetMemoryRouter().heap, length + 1));
        stream.Read(text, length);
        text[length] = 0;
        strings.PushValue(text);
        return text;
    }
    return strings._data[-length];
}
