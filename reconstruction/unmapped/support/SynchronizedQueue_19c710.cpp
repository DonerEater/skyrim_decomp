// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x19c710 SynchronizedQueue<NiPointer<IOTask>>::AllocateInterface
// CI hash: 0x19c710 ?AllocateInterface@?$SynchronizedQueue@V?$NiPointer@VIOTask@@@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SynchronizedQueue_19c710.h"

// Allocates the interface of the given index to the queue of input and output tasks.
template void* SynchronizedQueue<NiPointer<IOTask>>::AllocateInterface(std::uint32_t a_index);
