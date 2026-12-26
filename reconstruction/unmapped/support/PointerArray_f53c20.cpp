// Source exposure: mixed (this project's unit for 0x24dce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf53c20 PointerArray_f53c20<PartA_f53c20>::RemoveAll
// 0xfe1df0 PointerArray_f53c20<PartB_fe1df0>::RemoveAll
#include "PointerArray_f53c20.h"

// Lets go of every object; the storage stays.
template <class T>
void PointerArray_f53c20<T>::RemoveAll()
{
    for (std::uint16_t i = 0; i < freeIndex; ++i) {
        data[i] = NiPointer<T>(nullptr);
    }
    freeIndex = 0;
    size = 0;
}

template void PointerArray_f53c20<PartA_f53c20>::RemoveAll();
template void PointerArray_f53c20<PartB_fe1df0>::RemoveAll();
