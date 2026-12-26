// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterTlsSlot_cb9ff0, MemoryAllocator_cb9ff0, Unk_00, BlockAlloc, MemoryRouter_cb9ff0, unk00, heap, Layout_cb9ff0, b0, b1, b2, b3, gHostLayout_cb9ff0, CopyLayout_cb9ff0, WriterFlags_cb9ff0, storage, RefObj_cb9ff0, memSizeAndFlags, referenceCount, AddReference, ObjectCopier_cb9ff0, Construct, unk10, unk18, Cache_cb9ff0, unk20, unk28, unk30, unk38, HkPlatformObjectWriter_cb9ff0, GetLayout, copier, cache: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long gMemoryRouterTlsSlot_cb9ff0;

class MemoryAllocator_cb9ff0
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_cb9ff0
{
    std::uint8_t            unk00[0x58];  // 00
    MemoryAllocator_cb9ff0* heap;         // 58
};

struct Layout_cb9ff0
{
    // Compares all four layout rule bytes for equality.
    inline bool operator==(const Layout_cb9ff0& a_other) const
    {
        return b0 == a_other.b0 && b1 == a_other.b1 && b2 == a_other.b2 && b3 == a_other.b3;
    }

    std::uint8_t b0;  // 00
    std::uint8_t b1;  // 01
    std::uint8_t b2;  // 02
    std::uint8_t b3;  // 03
};

extern Layout_cb9ff0 gHostLayout_cb9ff0;

void CopyLayout_cb9ff0(Layout_cb9ff0* a_dst, const Layout_cb9ff0& a_src);

struct WriterFlags_cb9ff0
{
    std::uint32_t storage;  // 00
};

class RefObj_cb9ff0
{
public:
    // Initializes a reference-counted object with default flags and count 1.
    RefObj_cb9ff0() : memSizeAndFlags(0xFFFFU), referenceCount(1) {}

    virtual ~RefObj_cb9ff0();

    // Increments the reference count.
    void AddReference() const;

    // Allocates a reference-counted object and records its byte size.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<MemoryRouter_cb9ff0*>(TlsGetValue(gMemoryRouterTlsSlot_cb9ff0));
        auto* const obj = static_cast<RefObj_cb9ff0*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
};

class ObjectCopier_cb9ff0 : public RefObj_cb9ff0
{
public:
    // Initializes an ObjectCopier_cb9ff0 instance in place.
    static ObjectCopier_cb9ff0* Construct(ObjectCopier_cb9ff0* a_self, const Layout_cb9ff0& a_srcLayout, const Layout_cb9ff0& a_dstLayout, WriterFlags_cb9ff0 a_flags);

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ObjectCopier_cb9ff0) == 0x20, "ObjectCopier_cb9ff0 size");

class Cache_cb9ff0 : public RefObj_cb9ff0
{
public:
    // Constructs an empty type-layout cache.
    Cache_cb9ff0();

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Cache_cb9ff0) == 0x40, "Cache_cb9ff0 size");

class HkPlatformObjectWriter_cb9ff0 : public RefObj_cb9ff0
{
public:
    // Constructs a platform object writer for the given target layout and optional cache.
    HkPlatformObjectWriter_cb9ff0(const Layout_cb9ff0& a_layout, Cache_cb9ff0* a_cache, WriterFlags_cb9ff0 a_flags);

    // Returns the effective target layout of this writer.
    const Layout_cb9ff0& GetLayout() const;

    ObjectCopier_cb9ff0* copier;  // 10
    Cache_cb9ff0*        cache;   // 18
};
