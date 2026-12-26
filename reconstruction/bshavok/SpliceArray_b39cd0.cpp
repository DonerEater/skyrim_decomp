// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through the included bshavok headers).
// Code origin: written from the pinned image listing; the body follows SpliceArray_ac1ed0::SpliceInto (reconstruction/bshavok/SpliceArray_ac1ed0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb39cd0 SpliceArray_b39cd0::Functionb39cd0
// CI hash: 0xb39cd0 ?Functionb39cd0@SpliceArray_b39cd0@@QEAAXAEAVhkMemoryAllocator@@HHPEBUElement_b39cd0@@H@Z
// Adapted bodies: SpliceInto, from SpliceArray_ac1ed0 (reconstruction/bshavok/SpliceArray_ac1ed0.cpp, MIT).
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "SpliceArray_b39cd0.h"

#include <new>

// Removes some elements from the middle and builds copies of others in their place.
void SpliceArray_b39cd0::Functionb39cd0(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_b39cd0* a_items, int a_added)
{
    const int newSize = _size - a_removed + a_added;
    const int behind = _size - a_index - a_removed;
    if (newSize > Capacity()) {
        Reserve(a_allocator, newSize);
    }
    MoveMemory_ac1ed0(_data + a_index + a_added, _data + a_index + a_removed, behind * static_cast<int>(sizeof(Element_b39cd0)));
    Element_b39cd0* const gap = _data + a_index;
    for (int i = 0; i < a_added; ++i) {
        new (&gap[i]) Element_b39cd0(a_items[i]);
    }
    _size = newSize;
}
