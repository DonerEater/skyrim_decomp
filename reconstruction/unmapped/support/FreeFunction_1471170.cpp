// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1471170 Function1471170
// CI hash: 0x1471170 ?Function1471170@@YAXPEAUBuffer_1471170@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_1471170.h"

#include <cstring>

// Ensures the buffer holds at least a_newCapacity bytes, acquiring from the pool or heap as needed.
inline void Buffer_1471170::Reserve(std::size_t a_newCapacity)
{
    if (a_newCapacity <= capacity) {
        return;
    }

    if (size == 0 && a_newCapacity <= pool->GetBlockSize()) {
        data = pool->Acquire();
        capacity = pool->GetBlockSize();
        fromPool = true;
        return;
    }

    void* const newData = g_alloc_1471170(a_newCapacity);
    memcpy_s(newData, a_newCapacity, data, size);

    if (fromPool) {
        pool->Release(data);
        fromPool = false;
    } else if (data != nullptr) {
        if (g_alloc_1471170 != nullptr && g_free_1471170 != nullptr) {
            g_free_1471170(data);
        }
    }

    data = newData;
    capacity = a_newCapacity;
}

// Resizes a pooled or heap-backed byte buffer, migrating existing contents when growing past capacity.
void Function1471170(Buffer_1471170* a_this, std::size_t a_newSize)
{
    a_this->Reserve(a_newSize);
    a_this->size = a_newSize;
}
