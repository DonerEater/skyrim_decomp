// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_c79030, Allocator_c79030, CharBuffer_c79030, g_Tag0_c79030, g_Tag1_c79030, g_Tag2_c79030, g_Tag3_c79030, g_Tag4_c79030, g_Tag5_c79030, g_Tag6_c79030, DecodeCallback_c79030, DecodeHeader_c79030, FindSubstring_c79030: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_Tag0_c79030[];
extern const char g_Tag1_c79030[];
extern const char g_Tag2_c79030[];
extern const char g_Tag3_c79030[];
extern const char g_Tag4_c79030[];
extern const char g_Tag5_c79030[];
extern const char g_Tag6_c79030[];

struct Allocator_c79030
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

struct CharBuffer_c79030
{
    // Initializes an empty non-owning character buffer bound to alloc.
    inline CharBuffer_c79030(Allocator_c79030* alloc)
        : data(nullptr)
        , size(0)
        , capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
        , allocator(alloc)
    {
    }

    // Frees the buffer storage through allocator if owned.
    inline ~CharBuffer_c79030()
    {
        const std::int32_t capFlags = capacityAndFlags;
        size = 0;
        if ((capFlags & static_cast<std::int32_t>(0x80000000u)) == 0) {
            allocator->BlockFree(data, capFlags & 0x3fffffff);
        }
    }

    char* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
    Allocator_c79030* allocator;
};

struct HkpObj_c79030
{
    // Decodes a header buffer and reports whether any known tag appears in it.
    std::int32_t HasKnownHeaderTag(Allocator_c79030* allocator, const void* input, std::int32_t length);
};

extern void DecodeCallback_c79030();
extern void DecodeHeader_c79030(HkpObj_c79030* obj, const void* input, std::int32_t length, void (*callback)(), CharBuffer_c79030* outBuffer);
extern const char* FindSubstring_c79030(const char* haystack, const char* needle);
