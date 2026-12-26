// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, Allocator_b9a110, Unk_00, BlockAlloc, Unk_02, BufAlloc, BufFree, MemoryRouter_b9a110, unk00, heap58, gMemoryRouterSlot_b9a110, gAllocator_b9a110, GetAllocator_b9a110, PtrArray_b9a110, data, size, capacityAndFlags, MouseSpringAction_b9a110, unk00, memSizeAndFlags, unk0a, userData, unk28, pivotInA, positionInW, springDamping, springElasticity, maxForce, objectDamping, unk70, unk74, listeners, unk88, Clone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

class Allocator_b9a110
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  Unk_02();
    virtual void* BufAlloc(std::int32_t& a_reqBytesInOut);
    virtual void  BufFree(void* a_ptr, std::int32_t a_numBytes);
};

struct MemoryRouter_b9a110
{
    std::uint8_t      unk00[0x58];  // 00
    Allocator_b9a110* heap58;       // 58
};

extern std::uint32_t    gMemoryRouterSlot_b9a110;
extern Allocator_b9a110 gAllocator_b9a110;

// Returns a reference to the heap allocator so calls remain virtual.
inline Allocator_b9a110& GetAllocator_b9a110()
{
    return gAllocator_b9a110;
}

struct PtrArray_b9a110
{
    void**        data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

class MouseSpringAction_b9a110
{
public:
    MouseSpringAction_b9a110(void* a_body);

    // Allocates an instance from the thread heap and records its size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<MemoryRouter_b9a110*>(TlsGetValue(gMemoryRouterSlot_b9a110));
        auto* obj = static_cast<MouseSpringAction_b9a110*>(router->heap58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    MouseSpringAction_b9a110* Clone(const PtrArray_b9a110& a_newEntities, const PtrArray_b9a110& a_newPhantoms) const;

    std::uint8_t    unk00[0x08];       // 00
    std::uint16_t   memSizeAndFlags;   // 08
    std::uint8_t    unk0a[0x16];       // 0A
    std::uint64_t   userData;          // 20
    std::uint8_t    unk28[0x18];       // 28
    __m128          pivotInA;          // 40
    __m128          positionInW;       // 50
    float           springDamping;     // 60
    float           springElasticity;  // 64
    float           maxForce;          // 68
    float           objectDamping;     // 6C
    std::uint32_t   unk70;             // 70
    std::uint32_t   unk74;             // 74
    PtrArray_b9a110 listeners;         // 78
    std::uint8_t    unk88[0x08];       // 88
};
static_assert(sizeof(MouseSpringAction_b9a110) == 0x90, "MouseSpringAction_b9a110 size");
