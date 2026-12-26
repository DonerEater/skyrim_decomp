// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned binary disassembly.
// SPDX-License-Identifier: CC0-1.0
// 0x12242e0 Function12242e0
// Adapted bodies: none
#include "FreeFunction_12242e0.h"

#include <cstddef>
#include <cstdint>
#include <new>

struct FixedStr_12242e0
{
    const char* data00;

    inline FixedStr_12242e0() : data00(nullptr) {}
    ~FixedStr_12242e0();
};
static_assert(sizeof(FixedStr_12242e0) == 0x8, "FixedStr_12242e0 size");

struct Archive_12242e0
{
    virtual void ReadString(FixedStr_12242e0& a_out) = 0;
    virtual void ReadInt8(std::int8_t& a_out) = 0;
    virtual void ReadUInt8(std::uint8_t& a_out) = 0;
    virtual void ReadInt32(std::int32_t& a_out) = 0;
    virtual void ReadUInt32(std::uint32_t& a_out) = 0;
};

struct ScrapAllocator_12242e0
{
    void*             heap00;
    FixedStr_12242e0* data08;
    std::uint32_t     capacity10;

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift,
        std::uint32_t a_backCount, std::uint32_t a_elemSize);
};
static_assert(sizeof(ScrapAllocator_12242e0) == 0x18, "ScrapAllocator_12242e0 size");

struct ScrapArray_12242e0 : ScrapAllocator_12242e0
{
    std::uint32_t size18;

    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count);

    inline void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        FixedStr_12242e0* dst = data08 + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            ::new (dst + i) FixedStr_12242e0();
        }
    }

    inline void DestroyAll()
    {
        FixedStr_12242e0* elem = data08;
        if (elem) {
            const std::uint32_t count = size18;
            for (std::uint32_t i = 0; i < count; ++i) {
                elem->~FixedStr_12242e0();
                ++elem;
            }
        }
    }

    inline void Resize(std::uint32_t a_newSize)
    {
        if (a_newSize == 0) {
            DestroyAll();
        } else if (a_newSize != size18) {
            if (a_newSize > capacity10) {
                const bool ok = (capacity10 == 0)
                    ? Allocate(a_newSize, sizeof(FixedStr_12242e0))
                    : Reallocate(a_newSize, size18, 0, 0, sizeof(FixedStr_12242e0));
                if (!ok) {
                    return;
                }
                ConstructRange(size18, a_newSize - size18);
            } else if (a_newSize < size18) {
                DestroyRange(a_newSize, size18 - a_newSize);
            } else {
                ConstructRange(size18, a_newSize - size18);
            }
        }
        size18 = a_newSize;
    }
};
static_assert(offsetof(ScrapArray_12242e0, size18) == 0x18, "ScrapArray_12242e0::size18 offset");

// Reads a string count from the archive, resizes the scrap array, and reads each fixed string element.
bool Function12242e0(Archive_12242e0* a_archive, ScrapArray_12242e0* a_array)
{
    std::uint32_t count;
    a_archive->ReadUInt32(count);
    a_array->Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_archive->ReadString(a_array->data08[i]);
    }
    return true;
}
