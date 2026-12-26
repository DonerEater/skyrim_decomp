// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59e030 SynchronizedQueue<TextureCreator::createTask*>::AllocateInterface
// CI hash: 0x59e030 ?AllocateInterface@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SynchronizedQueue_59e030.h"

// 0x59e030
// Allocates the interface of the given index to the queue of texture creation tasks.
template void* SynchronizedQueue<TextureCreator::createTask*>::AllocateInterface(std::uint32_t a_index);
