// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functioncfccf0, StringData_cfccf0, g_nullData_cfccf0, HeapString_cfccf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct StringData_cfccf0 {
    std::size_t size;
    long refCount;
    char text[1];
};
static_assert(offsetof(StringData_cfccf0, refCount) == 0x08, "refCount offset");
static_assert(offsetof(StringData_cfccf0, text) == 0x0C, "text offset");

extern StringData_cfccf0 g_nullData_cfccf0;

struct HeapString_cfccf0 {
    StringData_cfccf0* AllocDataCopy2(
        void* heap,
        std::size_t totalSize,
        std::size_t extra,
        const char* s1,
        std::size_t len1,
        const char* s2,
        std::size_t len2);

    union {
        StringData_cfccf0* data;
        std::uintptr_t bits;
    };
    void* heap;
};
static_assert(offsetof(HeapString_cfccf0, heap) == 0x08, "heap offset");

HeapString_cfccf0* Functioncfccf0(
    HeapString_cfccf0* self,
    void* heap,
    const char* s1,
    const char* s2,
    const char* s3);
