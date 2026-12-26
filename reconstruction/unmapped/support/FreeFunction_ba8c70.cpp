// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, labelled there; bshavok/hkArray.h, labelled there; leaves/HavokRouterArrayTeardownDeallocators.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba8c70 Ownerba8c70::~Ownerba8c70
// CI hash: 0xba8c70 ??1Ownerba8c70@@UEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f80000_c_o2.cpp:661
// Adapted bodies: Ownerba8c70::~Ownerba8c70, from src/f4staging/f4blk_141f80000_c_o2.cpp (0x141f8cb90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ba8c70.h"

// Passes the object to the callee, frees the array of pointers when the array owns it, then runs the clean-up of 0xba6b20.
Ownerba8c70::~Ownerba8c70()
{
    Calleeba8d80(this);
    pointers._size = 0;
    if (pointers._capacityAndFlags >= 0) {
        GetArrayHeap().BlockFree(pointers._data, (pointers._capacityAndFlags & 0x3fffffff) * static_cast<int>(sizeof(void*)));
    }
    pointers._data = nullptr;
    pointers._capacityAndFlags = 0x80000000;
    CleanupTargetba6b20(this);
}
