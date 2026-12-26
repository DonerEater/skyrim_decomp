// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringAllocator_bbc570, g_stringAllocator_bbc570, PayloadOut_bbc570, StringBuf_bbc570, SplitAnnotation_bbc570, EventLookup_bbc570: GUESS(low)
#pragma once

#include <cstdint>

// Minimal allocator interface for freeing string buffers.
struct StringAllocator_bbc570
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern StringAllocator_bbc570 g_stringAllocator_bbc570;

// Output payload reset before event lookup.
struct PayloadOut_bbc570
{
    void Clear();
};

// Stack-backed string buffer with 128-byte inline storage.
struct StringBuf_bbc570
{
    StringBuf_bbc570()
    {
        capacityAndFlags = static_cast<std::int32_t>(0x80000080U);
        data = storage;
        size = 1;
        storage[0] = 0;
    }

    ~StringBuf_bbc570()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            StringAllocator_bbc570* alloc = &g_stringAllocator_bbc570;
            alloc->BufFree(data, capacityAndFlags & 0x3FFFFFFF);
        }
    }

    char* data;                      // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
    char storage[128];               // 10
};
static_assert(sizeof(StringBuf_bbc570) == 0x90, "StringBuf_bbc570 size");

std::int32_t SplitAnnotation_bbc570(
    const char* a_annotation, StringBuf_bbc570* a_eventName, PayloadOut_bbc570* a_payload);

// Looks up an event identifier from an annotation string.
struct EventLookup_bbc570
{
    virtual void Unk_00();
    virtual std::int32_t FindEventId(const char* a_name);

    std::int32_t ResolveAnnotation(const char* a_annotation, PayloadOut_bbc570* a_payload);
};
