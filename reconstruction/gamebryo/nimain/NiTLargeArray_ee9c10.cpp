// Source exposure: mixed (the pinned image listing and its type information; community declarations, symbol-file names and sibling sources through bssystem/NiStream_ee3980.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except NiPointer's destructor and NiRefObject's IncRefCount, which bssystem/NiStream_ee3980.h adapts from the sibling decompilations it cites (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee9c10 NiTLargeArray<NiPointer<NiObject>, NiTNewInterface<NiPointer<NiObject>>>::RemoveAll
// CI hash: 0xee9c10 ?RemoveAll@?$NiTLargeArray@V?$NiPointer@VNiObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiObject@@@@@@@@QEAAXXZ
// Adapted bodies: none in this file. NiPointer::~NiPointer and NiRefObject::IncRefCount stand in bssystem/NiStream_ee3980.h (repository unit 0xee3980), which names their sources.
// std::uint32_t: the standard library's own names
#include "NiTLargeArray_ee9c10.h"

// Sets every used slot to an empty element, which gives up the reference it held, and leaves the array without used slots. Its memory stays.
template <class T, class Allocator>
void NiTLargeArray<T, Allocator>::RemoveAll()
{
    for (std::uint32_t i = 0; i < _freeIdx; ++i) {
        _data[i] = T();
    }
    _freeIdx = 0;
    _size = 0;
}

template void ObjectArrayee9c10::RemoveAll();
