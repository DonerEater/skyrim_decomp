// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// String_cfc640::String_cfc640: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named in the .cpp
// String_cfde30, DataDesc, GetData, GetHeap, GetChars, Size, RefCount, pData, AllocDataCopy1, UPInt, g_globalHeap_cfde30, MemoryHeap_cfde30: from String_cfde30.h, labelled there
// String_cfc640, src, pdata, heap, size: GUESS(low); copies a counted string
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfc640 String_cfc640::String_cfc640
// CI hash: 0xcfc640 ??0String_cfc640@@QEAA@AEBV0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_2_o2.cpp:1181
// Adapted bodies: String_cfc640::String_cfc640.
#include "String_cfc640.h"

// Shares the text of a string on the global heap, and copies the text of any other.
String_cfc640::String_cfc640(const String_cfc640& src)
{
    DataDesc*                      pdata = src.GetData();
    Scaleform::MemoryHeap_cfde30* heap = src.GetHeap();
    if (heap == Scaleform::g_globalHeap_cfde30) {
        pData = pdata;
        // Atomic add, since other threads count references on the same text.
        _InterlockedExchangeAdd(reinterpret_cast<long*>(&pdata->RefCount), 1);
    } else {
        Scaleform::UPInt size = pdata->GetSize();
        pData = AllocDataCopy1(Scaleform::g_globalHeap_cfde30, size, pdata->Size & 0x8000000000000000, pdata->GetChars(),
                               size);
    }
}
