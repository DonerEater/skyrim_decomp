// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_8da840, SmartPtr_8da840, Guard_8da840, GuardVtable_8da840, Arr_8da840, Obj_8da840, SaveBuf_8da840, SaveCount_8da840, SaveDataEndian_8da840, Function8da840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Node_8da840
{
    virtual ~Node_8da840();

    long refCount08;
};
static_assert(offsetof(Node_8da840, refCount08) == 0x08, "Node_8da840::refCount08 offset");

struct SmartPtr_8da840
{
    explicit SmartPtr_8da840(Node_8da840* p)
        : ptr(p)
    {
        if (ptr) {
            // Increment the shared reference count on acquisition.
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    ~SmartPtr_8da840()
    {
        Node_8da840* p = ptr;
        if (p) {
            // Decrement the shared reference count and destroy on zero.
            if (_InterlockedExchangeAdd(&p->refCount08, -1) == 1) {
                delete p;
            }
        }
    }

    Node_8da840* ptr;
};
static_assert(sizeof(SmartPtr_8da840) == 0x08, "SmartPtr_8da840 size");

struct Guard_8da840;

struct GuardVtable_8da840
{
    void* unk00[0x60 / sizeof(void*)];
    void (*visit)(Guard_8da840*, const SmartPtr_8da840&);
};
static_assert(offsetof(GuardVtable_8da840, visit) == 0x60, "GuardVtable_8da840::visit offset");

struct Guard_8da840
{
    Guard_8da840();
    ~Guard_8da840();

    const GuardVtable_8da840* vtable;
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(Guard_8da840) == 0x18, "Guard_8da840 size");

struct Arr_8da840
{
    std::uint32_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Arr_8da840, data00) == 0x00, "Arr_8da840::data00 offset");
static_assert(offsetof(Arr_8da840, count10) == 0x10, "Arr_8da840::count10 offset");

struct Obj_8da840
{
    Node_8da840* obj00;
    Arr_8da840 arr08;
};
static_assert(offsetof(Obj_8da840, obj00) == 0x00, "Obj_8da840::obj00 offset");
static_assert(offsetof(Obj_8da840, arr08) == 0x08, "Obj_8da840::arr08 offset");

struct SaveBuf_8da840
{
    std::uint8_t unk00[0x08];
};

void SaveCount_8da840(SaveBuf_8da840* buf, std::uint32_t count);
void SaveDataEndian_8da840(SaveBuf_8da840* buf, const void* data, std::uint32_t size, std::uint32_t stride, std::uint32_t flag);

void Function8da840(Obj_8da840* self, SaveBuf_8da840* buf);
