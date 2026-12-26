// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// String_cfc640::String_cfc640: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named in the .cpp
// String_cfde30, DataDesc, GetData, GetHeap, GetChars, Size, RefCount, pData, AllocDataCopy1, UPInt, g_globalHeap_cfde30, MemoryHeap_cfde30: from String_cfde30.h, labelled there
// String_cfc640, src, pdata, heap, size: GUESS(low); copies a counted string
#pragma once

#include "String_cfde30.h"

// The copy constructor of a counted string.
class String_cfc640 : public Scaleform::String_cfde30
{
public:
    String_cfc640(const String_cfc640& src);
};
