// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcfccf0 Functioncfccf0
// Adapted bodies: none.
#include "FreeFunction_cfccf0.h"

// Initialize a heap-tagged string by concatenating up to three C strings into a newly allocated buffer.
HeapString_cfccf0* Functioncfccf0(
    HeapString_cfccf0* self,
    void* heap,
    const char* s1,
    const char* s2,
    const char* s3)
{
    self->data = &g_nullData_cfccf0;
    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&g_nullData_cfccf0.refCount), 1);  // volatile: interlocked intrinsics take a volatile long pointer

    std::size_t len1 = s1 ? std::strlen(s1) : 0;
    std::size_t len2 = s2 ? std::strlen(s2) : 0;
    std::size_t len3 = s3 ? std::strlen(s3) : 0;

    StringData_cfccf0* buf = self->AllocDataCopy2(heap, len1 + len2 + len3, 0, s1, len1, s2, len2);
    std::memcpy(buf->text + len1 + len2, s3, len3);
    self->bits = reinterpret_cast<std::uintptr_t>(buf) | 2;
    self->heap = heap;
    return self;
}
