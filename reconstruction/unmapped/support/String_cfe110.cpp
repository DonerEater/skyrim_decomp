// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::String_cfe110::AssignString.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfe110 Scaleform::String_cfe110::AssignString
// CI hash: 0xcfe110 ?AssignString@String_cfe110@Scaleform@@QEAAXPEBD_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:499
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1 resembles DataDesc::AddRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1 resembles DataDesc::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Scaleform::String_cfe110::AssignString.
// CrashLogger names 0xcfe110 under a different class name; this unit uses an address-suffixed stand-in class name to avoid collisions.
#include "String_cfe110.h"

namespace Scaleform
{
// Allocates a new string DataDesc of size bytes (or retains the shared empty string descriptor).
inline String_cfe110::DataDesc* String_cfe110::AllocData(MemoryHeap_cfe110* pheap, UPInt size, UPInt lengthIsSize)
{
    DataDesc* pdesc;
    if (size == 0)
    {
        g_emptyStringData_cfe110.AddRef();
        return &g_emptyStringData_cfe110;
    }
    pdesc = (DataDesc*)pheap->Alloc(sizeof(DataDesc) + size, 0);
    pdesc->GetChars()[size] = 0;
    pdesc->RefCount = 1;
    pdesc->Size = size | lengthIsSize;
    return pdesc;
}

// Replaces this string's buffer with a newly allocated copy of putf8str[0..size).
void String_cfe110::AssignString(const char* putf8str, UPInt size)
{
    DataDesc* poldData = GetData();
    DataDesc* pnewData = AllocData(GetHeap(), size, 0);
    memcpy(pnewData->GetChars(), putf8str, size);
    SetData(pnewData);
    poldData->Release();
}
}
