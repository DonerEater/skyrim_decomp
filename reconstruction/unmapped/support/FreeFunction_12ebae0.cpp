// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ebae0 BufferOwner_12ebae0::~BufferOwner_12ebae0
// Adapted bodies: none
#include "FreeFunction_12ebae0.h"

// Releases all owned buffers via the global memory manager before tearing down the vector storage.
BufferOwner_12ebae0::~BufferOwner_12ebae0()
{
    for (std::size_t i = 0; i < buffers.size(); ++i) {
        FreeBuffer_12ebae0(buffers[i]);
    }
    FreeBuffer_12ebae0(mainBuffer);
}
