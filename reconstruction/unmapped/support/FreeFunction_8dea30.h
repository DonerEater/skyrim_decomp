// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RefObj_8dea30, SmartPtr_8dea30, Elem_8dea30, ScrapAllocator_8dea30, ArrayBase_8dea30, ScrapArray_8dea30, Manager_8dea30, Request_8dea30, Function8dea30: GUESS(low)
// refCount, ptr, unk00, unk08, unk10, unk18, unk20, unk28, allocator, data, capacity, unk14, size, unk04, Free, Query, ref00, field08, unk10b, field38, unk40, state68, unk6C, field70, GetManager_8dea30, Transfer_8dea30, a_ptr, a_self, a_ref, a_a, a_b, a_out, a_src, a_dst: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObj_8dea30
{
public:
    virtual ~RefObj_8dea30() noexcept;

    long refCount;
};
static_assert(offsetof(RefObj_8dea30, refCount) == 0x08, "refCount offset");

class SmartPtr_8dea30
{
public:
    inline SmartPtr_8dea30(RefObj_8dea30* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            // atomic refcount increment shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    inline ~SmartPtr_8dea30()
    {
        RefObj_8dea30* obj = ptr;
        if (obj != nullptr) {
            // atomic refcount decrement shared across threads
            if (_InterlockedDecrement(&obj->refCount) == 0) {
                delete obj;
            }
        }
    }

    RefObj_8dea30* ptr;
};

struct Elem_8dea30
{
    ~Elem_8dea30();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(Elem_8dea30) == 0x30, "Elem_8dea30 size");

class ScrapAllocator_8dea30
{
public:
    inline ScrapAllocator_8dea30()
        : allocator(nullptr)
        , data(nullptr)
        , capacity(0)
    {}

    void Free();

    void* allocator;
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk14;
};
static_assert(sizeof(ScrapAllocator_8dea30) == 0x18, "ScrapAllocator_8dea30 size");

class ArrayBase_8dea30
{
public:
    ArrayBase_8dea30();
    ~ArrayBase_8dea30();

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(ArrayBase_8dea30) == 0x08, "ArrayBase_8dea30 size");

class ScrapArray_8dea30 : public ScrapAllocator_8dea30, public ArrayBase_8dea30
{
public:
    inline ScrapArray_8dea30() : ScrapAllocator_8dea30(), ArrayBase_8dea30() {}

    inline ~ScrapArray_8dea30()
    {
        Elem_8dea30* elems = static_cast<Elem_8dea30*>(data);
        if (elems != nullptr) {
            const std::uint32_t count = size;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    elems->~Elem_8dea30();
                    ++elems;
                } while (--remaining != 0);
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_8dea30) == 0x20, "ScrapArray_8dea30 size");

class Manager_8dea30
{
public:
    std::uint32_t Query(
        const SmartPtr_8dea30& a_ref,
        const void* a_a,
        const void* a_b,
        ScrapArray_8dea30* a_out);
};

struct Request_8dea30
{
    RefObj_8dea30* ref00;
    std::uint64_t field08;
    std::uint8_t unk10b[0x28];
    std::uint64_t field38;
    std::uint8_t unk40[0x28];
    std::uint32_t state68;
    std::uint32_t unk6C;
    std::uint64_t field70;
};
static_assert(offsetof(Request_8dea30, field08) == 0x08, "field08 offset");
static_assert(offsetof(Request_8dea30, field38) == 0x38, "field38 offset");
static_assert(offsetof(Request_8dea30, state68) == 0x68, "state68 offset");
static_assert(offsetof(Request_8dea30, field70) == 0x70, "field70 offset");

extern Manager_8dea30* GetManager_8dea30();
extern void Transfer_8dea30(ScrapArray_8dea30* a_src, void* a_dst);

// Runs the manager query when state68 is zero, transfers results, and returns whether state68 is 1.
bool Function8dea30(Request_8dea30* a_self);  // compared: 0x8dea30
