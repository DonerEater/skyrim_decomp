// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; bshavok/FreeFunction_ab59d0.h, unmapped/support/FreeFunction_202480.h and bshavok/LocalPointerArray_1b2b10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb33c80 hkContainerResourceMap_b33c80::hkContainerResourceMap_b33c80
// CI hash: 0xb33c80 ??0hkContainerResourceMap_b33c80@@QEAA@PEAVhkResourceContainer_b33c80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_9_f4.cpp:7
// Adapted bodies: hkContainerResourceMap_b33c80::hkContainerResourceMap_b33c80, from src/f4staging/f4blk_141ef0000_9_f4.cpp (0x141ef90c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkContainerResourceMap_b33c80.h"

// Finds every resource of the container and enters each one in the map under its name; with no resources the map stays empty.
hkContainerResourceMap_b33c80::hkContainerResourceMap_b33c80(hkResourceContainer_b33c80* resourceContainer) : map(hkStringMapOperations())
{
    hkArray_b33c80 handles;
    resourceContainer->findAllResourceRecursively(handles);
    for (int i = 0; i < handles.size; ++i) {
        hkResourceHandle_b33c80* handle = handles.data[i];
        hkStringBuf_b33c80 buf;
        const char* name = handle->getName(buf);
        map.insert(name, handle);
    }
}
