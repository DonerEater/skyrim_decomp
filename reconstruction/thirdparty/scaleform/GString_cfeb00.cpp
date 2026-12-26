// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfeb00 GString::Functioncfeb00
// Adapted bodies: none
#include "GString_cfeb00.h"

// Returns the global heap, the heap that holds the string object itself, or the heap that the string names, as the heap type
// says; null for the unused fourth value.
GMemoryHeap* GString::Functioncfeb00() const
{
    GMemoryHeap* result = nullptr;
    switch (static_cast<HeapType>(bits & static_cast<std::uintptr_t>(HeapType::kMask))) {
    case HeapType::kGlobal:
        result = g_globalHeap3275ae0;
        break;
    case HeapType::kLocal:
        result = g_globalHeap3275ae0->GetAllocHeap(this);
        break;
    case HeapType::kDynamic:
        result = static_cast<const GStringDH*>(this)->heap;
        break;
    }
    return result;
}
