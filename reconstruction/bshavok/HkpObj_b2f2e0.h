// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b2f2e0, RefObj_b2f2e0, StringPtr_b2f2e0, Entry_b2f2e0, Alloc_b2f2e0, Heap_b2f2e0, ThreadRouter_b2f2e0, g_alloc_b2f2e0, GetAlloc_b2f2e0, g_tlsIndex_b2f2e0, TlsGetValue_b2f2e0, FreeAlt_b2f2e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_b2f2e0
{
    // Releases a reference on this object (out of line).
    void RemoveReference();
};

struct StringPtr_b2f2e0
{
    // Releases the owned string buffer (out of line).
    ~StringPtr_b2f2e0();

    const char* str;
};

struct Entry_b2f2e0
{
    // Releases the referenced object and both string members.
    inline ~Entry_b2f2e0()
    {
        if (refObj != nullptr) {
            refObj->RemoveReference();
        }
        refObj = nullptr;
    }

    StringPtr_b2f2e0 first;
    StringPtr_b2f2e0 second;
    RefObj_b2f2e0* refObj;
};
static_assert(sizeof(Entry_b2f2e0) == 0x18, "Entry_b2f2e0 size");

struct Alloc_b2f2e0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

extern Alloc_b2f2e0 g_alloc_b2f2e0;

// Returns a reference to the global allocator instance.
inline Alloc_b2f2e0& GetAlloc_b2f2e0()
{
    return g_alloc_b2f2e0;
}

struct Heap_b2f2e0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

struct ThreadRouter_b2f2e0
{
    std::uint8_t unk00[0x58];
    Heap_b2f2e0* heap;
};
static_assert(offsetof(ThreadRouter_b2f2e0, heap) == 0x58, "heap at 0x58");

extern std::uint32_t g_tlsIndex_b2f2e0;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue_b2f2e0(std::uint32_t index);
extern void FreeAlt_b2f2e0(void* ptr, std::size_t size);

struct HkpObj_b2f2e0
{
    // Destroys all entries, frees the backing buffer, and optionally frees this object.
    HkpObj_b2f2e0* Destroy(std::uint32_t flags);

    Entry_b2f2e0* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};
static_assert(sizeof(HkpObj_b2f2e0) == 0x10, "HkpObj_b2f2e0 size");
