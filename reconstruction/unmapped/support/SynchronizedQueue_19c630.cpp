// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19c630 SynchronizedQueue<NiPointer<AttachDistant3DTask>>::AllocateInterface
// CI hash: 0x19c630 ?AllocateInterface@?$SynchronizedQueue@V?$NiPointer@VAttachDistant3DTask@@@@@@UEAAPEAXI@Z
// AttachDistant3DTask, NiPointer: from the included headers, labelled there
// Adapted bodies: none
#include "SynchronizedQueue_19c630.h"

#include "../../bssystem/AttachDistant3DTask.h"

// 0x19c630
// Allocates the interface of the given index to the queue of AttachDistant3DTask objects.
template void* SynchronizedQueue<NiPointer<AttachDistant3DTask>>::AllocateInterface(std::uint32_t a_index);
