// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TagInfo_d271d0, Log_d271d0, BumpAllocator_d271d0, AllocHolder_d271d0, Stream_d271d0, Tag_d271d0, TagArray_d271d0, LoadProcess_d271d0, g_tagFmt_d271d0, g_countFmt_d271d0, Functiond271d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct TagInfo_d271d0 {
    std::uint32_t tagType;  // 0x00
};

struct Log_d271d0 {
    void LogTag(const char* a_fmt, std::uint32_t a_value);    // callee at 0xd2b8b0
    void LogCount(const char* a_fmt, std::uint32_t a_value);  // callee at 0xd2b8d0
};

struct BumpAllocator_d271d0 {
    void* AllocFallback(std::size_t a_bytes);  // callee at 0xd818b0

    void* Alloc(std::size_t a_bytes)
    {
        if (bytesLeft >= a_bytes) {
            std::uint8_t* const mem = cursor;
            cursor += a_bytes;
            bytesLeft -= a_bytes;
            return mem;
        }
        return AllocFallback(a_bytes);
    }

    std::uint8_t* cursor;   // 0x00
    std::size_t bytesLeft;  // 0x08
};
static_assert(offsetof(BumpAllocator_d271d0, bytesLeft) == 0x08, "bytesLeft offset");

struct AllocHolder_d271d0 {
    std::uint8_t unk00[0x10];      // 0x00
    BumpAllocator_d271d0 alloc;    // 0x10
};
static_assert(offsetof(AllocHolder_d271d0, alloc) == 0x10, "alloc offset");

struct Stream_d271d0 {
    void PopulateBuffer(std::int32_t a_size);  // callee at 0xd78540

    std::uint16_t ReadU16()
    {
        unusedBits = 0;
        if (static_cast<std::int32_t>(dataSize - pos) < 2) {
            PopulateBuffer(2);
        }
        const std::uint32_t hi = buffer[pos + 1];
        const std::uint32_t lo = buffer[pos];
        pos += 2;
        return static_cast<std::uint16_t>((hi << 8) | lo);
    }

    std::uint8_t unk00[0x29];  // 0x00
    std::uint8_t unusedBits;   // 0x29
    std::uint8_t unk2A[0x22];  // 0x2A
    std::uint32_t pos;         // 0x4C
    std::uint32_t dataSize;    // 0x50
    std::uint32_t unk54;       // 0x54
    std::uint64_t unk58;       // 0x58
    const std::uint8_t* buffer;  // 0x60
};
static_assert(offsetof(Stream_d271d0, unusedBits) == 0x29, "unusedBits offset");
static_assert(offsetof(Stream_d271d0, pos) == 0x4C, "pos offset");
static_assert(offsetof(Stream_d271d0, dataSize) == 0x50, "dataSize offset");
static_assert(offsetof(Stream_d271d0, buffer) == 0x60, "buffer offset");

struct LoadProcess_d271d0;

struct Tag_d271d0 {
    Tag_d271d0() : unk08(nullptr) {}
    virtual ~Tag_d271d0();

    void Read(LoadProcess_d271d0* a_process);  // callee at 0xd2d340

    void* unk08;  // 0x08
};
static_assert(sizeof(Tag_d271d0) == 0x10, "Tag_d271d0 size");

struct TagArray_d271d0 {
    void Reserve(const void* a_heapAddr, std::size_t a_newCap);  // callee at 0xd2d810

    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (capacity >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack(Tag_d271d0* a_tag)
    {
        ResizeNoConstruct(this, size + 1);
        data[size - 1] = a_tag;
    }

    Tag_d271d0** data;     // 0x00
    std::size_t size;      // 0x08
    std::size_t capacity;  // 0x10
};
static_assert(sizeof(TagArray_d271d0) == 0x18, "TagArray_d271d0 size");

struct LoadProcess_d271d0 {
    std::uint8_t unk00[0x20];       // 0x00
    Log_d271d0 log;                 // 0x20
    std::uint8_t unk21[0x17];       // 0x21
    AllocHolder_d271d0* allocator;  // 0x38
    std::uint64_t unk40;            // 0x40
    Stream_d271d0 stream;           // 0x48
    std::uint8_t unkB0[0x320];      // 0xB0
    TagArray_d271d0 tags;           // 0x3D0
    Stream_d271d0* altStream;       // 0x3E8
};
static_assert(offsetof(LoadProcess_d271d0, log) == 0x20, "log offset");
static_assert(offsetof(LoadProcess_d271d0, allocator) == 0x38, "allocator offset");
static_assert(offsetof(LoadProcess_d271d0, stream) == 0x48, "stream offset");
static_assert(offsetof(LoadProcess_d271d0, tags) == 0x3D0, "tags offset");
static_assert(offsetof(LoadProcess_d271d0, altStream) == 0x3E8, "altStream offset");

extern const char g_tagFmt_d271d0[];
extern const char g_countFmt_d271d0[];

// Reads a tag header count, allocates and parses a tag object from the active stream, and appends it to the tag list.
void Functiond271d0(LoadProcess_d271d0* a_process, TagInfo_d271d0* a_tagInfo);  // compared: 0xd271d0
