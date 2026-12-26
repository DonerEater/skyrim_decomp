// Source exposure: mixed (community headers through ObjectArray_d65710.h; the pinned image listing).
// Code origin: more instances of the array in ObjectArray_d65710.h, as the merged ObjectArray_d177d0; the element type is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x118f9e0 ObjectArray<Object118f9e0, AutoHeapAllocator>::Resize
// CI hash: 0x118f9e0 ?Resize@?$ObjectArray@VObject118f9e0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0x118faa0 ObjectArray<Object118faa0, AutoHeapAllocator>::Resize
// CI hash: 0x118faa0 ?Resize@?$ObjectArray@VObject118faa0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// Adapted bodies: see ObjectArray_d65710.h.
#include "ObjectArray_118f9e0.h"

// Changes the number of references; those that are dropped let go of their objects.
template void ObjectArray<Object118f9e0, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0x118f6a0
template void ObjectArray<Object118faa0, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0x118f7e0
