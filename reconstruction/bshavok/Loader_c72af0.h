// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocStorage_c72af0, Allocator_c72af0, Registry_c72af0, RegistryHost_c72af0, PtrArray_c72af0, Stream_c72af0, Loader_c72af0, g_heapAlloc_c72af0, g_registryHost_c72af0, Slot00, Slot01, Slot02, Slot03, BufFree, AddReference, RemoveReference, GetDefaultRegistry, FinalizeItems, Prepare, ReadItems, Load, vtbl, data, size, capacityAndFlags, flag20, flags30, unk00, unk24, a_ptr, a_bytes, a_items, a_stream, a_reg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocStorage_c72af0
{
    void* vtbl;  // 0x00
};

extern AllocStorage_c72af0 g_heapAlloc_c72af0;

class Allocator_c72af0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes) = 0;
};

struct Registry_c72af0
{
    // Increments the reference count of this registry.
    void AddReference();

    // Decrements the reference count of this registry.
    void RemoveReference();
};

class RegistryHost_c72af0
{
public:
    virtual void             Slot00() = 0;
    virtual void             Slot01() = 0;
    virtual void             Slot02() = 0;
    virtual void             Slot03() = 0;
    virtual Registry_c72af0* GetDefaultRegistry() = 0;
};

extern RegistryHost_c72af0* g_registryHost_c72af0;

struct PtrArray_c72af0
{
    void**       data;              // 0x00
    std::int32_t size;              // 0x08
    std::int32_t capacityAndFlags;  // 0x0C

    // Initializes an empty unallocated pointer array.
    PtrArray_c72af0() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u)) {}

    // Frees heap-allocated array storage on destruction.
    ~PtrArray_c72af0()
    {
        const std::int32_t cap = capacityAndFlags;
        size = 0;
        if (cap >= 0) {
            reinterpret_cast<Allocator_c72af0*>(&g_heapAlloc_c72af0)
                ->BufFree(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(void*)));
        }
    }
};
static_assert(sizeof(PtrArray_c72af0) == 0x10, "PtrArray_c72af0 size");

struct Stream_c72af0
{
    // Finalizes loaded items on this stream.
    std::int32_t FinalizeItems(PtrArray_c72af0* a_items);
};

class Loader_c72af0
{
public:
    // Prepares the loader state before reading items.
    std::int32_t Prepare();

    // Reads serialized items from a_stream into a_items using a_reg.
    std::int32_t ReadItems(Stream_c72af0* a_stream, Registry_c72af0* a_reg, PtrArray_c72af0* a_items);

    // Loads and finalizes stream data using a_reg or the default global registry.
    std::int32_t Load(Stream_c72af0* a_stream, Registry_c72af0* a_reg);

    std::uint8_t  unk00[0x20];  // 0x00
    std::int32_t  flag20;       // 0x20
    std::uint8_t  unk24[0x0C];  // 0x24
    std::uint32_t flags30;      // 0x30
};
static_assert(offsetof(Loader_c72af0, flag20) == 0x20, "flag20 offset");
static_assert(offsetof(Loader_c72af0, flags30) == 0x30, "flags30 offset");
