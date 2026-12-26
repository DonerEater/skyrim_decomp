// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_cfc790, StringDataDesc_cfc790, String_cfc790, g_globalHeap_cfc790, AllocDataCopy2, size, refCount, data, pData, a_heap, a_totalLen, a_flags, a_s1, a_len1, a_s2, a_len2, a_s3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_cfc790;

struct StringDataDesc_cfc790
{
    std::size_t  size;      // 0x00
    std::int32_t refCount;  // 0x08
    char         data[1];   // 0x0C
};
static_assert(offsetof(StringDataDesc_cfc790, data) == 0x0C, "data offset");

extern MemoryHeap_cfc790* g_globalHeap_cfc790;

struct String_cfc790
{
    // Allocates string storage of a_totalLen bytes on a_heap and copies the first two substrings.
    StringDataDesc_cfc790* AllocDataCopy2(MemoryHeap_cfc790* a_heap, std::size_t a_totalLen, std::size_t a_flags,
        const char* a_s1, std::size_t a_len1, const char* a_s2, std::size_t a_len2);

    // Constructs a string by concatenating three optional C strings.
    String_cfc790(const char* a_s1, const char* a_s2, const char* a_s3);

    StringDataDesc_cfc790* pData;  // 0x00
};
