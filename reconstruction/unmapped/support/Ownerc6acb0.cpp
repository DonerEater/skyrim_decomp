// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through the included shared headers; bshavok/hkArray.h, bshavok/hkMemoryAllocator_aaa830.h, bshavok/LocalPointerArray_1b2b10.h, unmapped/support/FreeFunction_202480.h, unmapped/support/FreeFunction_c5aa10.h and unmapped/support/Objc6baa0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6acb0 Ownerc6acb0::~Ownerc6acb0
// CI hash: 0xc6acb0 ??1Ownerc6acb0@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_3_o2.cpp:384
// Adapted bodies: Ownerc6acb0::~Ownerc6acb0, from src/f4staging/f4blk_1419c0000_3_o2.cpp (0x1419c3870) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Ownerc6acb0.h"

#include "bshavok/hkMemoryAllocator_aaa830.h"

// Releases every item and frees its block, empties the array of items, then calls the pending-array function.
Ownerc6acb0::~Ownerc6acb0()
{
    constexpr int          kChunkSize    = sizeof(Functionc5aa10Ptr);
    constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    constexpr std::int32_t kEmptyFlags   = static_cast<std::int32_t>(0x80000000);

    for (int i = 0; i < items._size; ++i) {
        Functionc5aa10Ptr* item = items._data[i];
        if (item) {
            Functionc5aa10(item);
            static_cast<hkMemoryRouter_c6acb0*>(TlsGetValue(g_stackMemorySlot))->heap->BlockFree(item, kChunkSize);
        }
    }
    items._size = 0;
    if (items._capacityAndFlags >= 0) {
        reinterpret_cast<hkMemoryAllocator&>(g_memory20bce00).BufFree(items._data,
                                         (items._capacityAndFlags & kCapacityMask) * sizeof(Functionc5aa10Ptr*));
    }
    items._data = nullptr;
    items._capacityAndFlags = kEmptyFlags;
    pending.Functionc6baa0(reinterpret_cast<DataAc6baa0*>(&g_arrayHeap));
}
