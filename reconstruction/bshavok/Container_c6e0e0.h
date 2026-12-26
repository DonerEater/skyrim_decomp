// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_c6e0e0, AllocStorage_c6e0e0, g_heapAlloc_c6e0e0, Array_c6e0e0, Member10_c6e0e0, RefBase_c6e0e0, Member58_c6e0e0, Container_c6e0e0, Slot00, Slot01, Slot02, Slot03, BufFree, vtbl, data, size, capacityAndFlags, elem00, numElems08, hashMod0C, unk10, memSizeFlags08, refCount0A, vtbl00, unk08, data20, size28, capacityAndFlags2C, ref30, unk38, base00, member10, array28, array38, subBase48, member58, arrayA0, a_ptr, a_bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_c6e0e0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes) = 0;
};

struct AllocStorage_c6e0e0
{
    void* vtbl;  // 0x00
};

extern AllocStorage_c6e0e0 g_heapAlloc_c6e0e0;

template <typename T>
struct Array_c6e0e0
{
    // Frees heap storage when owned and resets the array to an empty non-owning state.
    ~Array_c6e0e0()
    {
        const std::int32_t cap = capacityAndFlags;
        size = 0;
        if ((cap & static_cast<std::int32_t>(0x80000000u)) == 0) {
            reinterpret_cast<Allocator_c6e0e0*>(&g_heapAlloc_c6e0e0)
                ->BufFree(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    T*           data;              // 0x00
    std::int32_t size;              // 0x08
    std::int32_t capacityAndFlags;  // 0x0C
};
static_assert(sizeof(Array_c6e0e0<void*>) == 0x10, "Array_c6e0e0 size");

struct Member10_c6e0e0
{
    // Destroys the map sub-object at offset 0x10.
    ~Member10_c6e0e0();

    void*        elem00;      // 0x00
    std::int32_t numElems08;  // 0x08
    std::int32_t hashMod0C;   // 0x0C
    std::uint8_t unk10[0x08]; // 0x10
};
static_assert(sizeof(Member10_c6e0e0) == 0x18, "Member10_c6e0e0 size");

class RefBase_c6e0e0
{
public:
    // Empty inline destructor resets the base vftable pointer.
    virtual ~RefBase_c6e0e0() {}

    std::uint16_t memSizeFlags08;  // 0x08
    std::int16_t  refCount0A;      // 0x0A
};
static_assert(sizeof(RefBase_c6e0e0) == 0x10, "RefBase_c6e0e0 size");

struct Member58_c6e0e0
{
    // Destroys the sub-object at offset 0x58.
    ~Member58_c6e0e0();

    void*        vtbl00;              // 0x00
    std::uint8_t unk08[0x18];         // 0x08
    void*        data20;              // 0x20
    std::int32_t size28;              // 0x28
    std::int32_t capacityAndFlags2C;  // 0x2C
    void*        ref30;               // 0x30
    std::uint8_t unk38[0x10];         // 0x38
};
static_assert(sizeof(Member58_c6e0e0) == 0x48, "Member58_c6e0e0 size");

class Container_c6e0e0
{
public:
    // Destroys all owned arrays and member sub-objects in reverse declaration order.
    ~Container_c6e0e0();

    RefBase_c6e0e0      base00;     // 0x00
    Member10_c6e0e0     member10;   // 0x10
    Array_c6e0e0<void*> array28;    // 0x28
    Array_c6e0e0<char>  array38;    // 0x38
    RefBase_c6e0e0      subBase48;  // 0x48
    Member58_c6e0e0     member58;   // 0x58
    Array_c6e0e0<void*> arrayA0;    // 0xA0
};
static_assert(offsetof(Container_c6e0e0, member10) == 0x10, "member10 offset");
static_assert(offsetof(Container_c6e0e0, array28) == 0x28, "array28 offset");
static_assert(offsetof(Container_c6e0e0, array38) == 0x38, "array38 offset");
static_assert(offsetof(Container_c6e0e0, subBase48) == 0x48, "subBase48 offset");
static_assert(offsetof(Container_c6e0e0, member58) == 0x58, "member58 offset");
static_assert(offsetof(Container_c6e0e0, arrayA0) == 0xA0, "arrayA0 offset");
