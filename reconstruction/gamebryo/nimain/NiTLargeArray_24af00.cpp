// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x24af00 NiTLargeArray<TESForm*,NiTMallocInterface<TESForm*>>::Compact
// Adapted bodies: none
#include "NiTLargeArray_24af00.h"

template <class T, class Alloc>
void NiTLargeArray<T, Alloc>::Compact()
{
    if (occupied == used) {
        return;
    }

    if (occupied != 0) {
        for (std::uint32_t i = 0, next = 0; i < used; ++i) {
            T item = items[i];
            if (item) {
                if (items[next] != item) {
                    items[next] = item;
                }
                ++next;
            }
        }
    }

    T* const previous = items;
    used = occupied;
    allotted = occupied;
    if (allotted != 0) {
        items = Alloc::Acquire(allotted);
        for (std::uint32_t i = 0; i < used; ++i) {
            items[i] = previous[i];
        }
    } else {
        items = nullptr;
    }
    Alloc::Release(previous);
}

template void NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*>>::Compact();
