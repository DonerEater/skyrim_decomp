// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_804f80, FormView_804f80, Refr_804f80, Ref_804f80, Item_804f80, Functor_804f80, ArrayFunctor_804f80, ArraySize_804f80, Array_804f80, Array_804f80::Grow, Array_804f80::Add, JobList_804f80, g_pending_32529b0, g_jobList_32529a8, ProcessPending_803d60, AddJob_ebb070: GUESS(low)
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormView_804f80
{
    virtual ~FormView_804f80();

    std::uint8_t unk08[0x18];
};

struct Refr_804f80 : FormView_804f80, BSHandleRefObject
{
};

// A counted reference; its copy constructor makes the caller pass it by address.
struct Ref_804f80
{
    Ref_804f80(const Ref_804f80& a_rhs);
    ~Ref_804f80()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    Refr_804f80* ptr;  // 00
};

struct Item_804f80
{
    float        value = 0.0f;       // 00
    Refr_804f80* target = nullptr;  // 08
};

struct Functor_804f80
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) = 0;
    virtual ~Functor_804f80() {}
};

struct Array_804f80;

struct ArrayFunctor_804f80 : Functor_804f80
{
    explicit ArrayFunctor_804f80(Array_804f80* a_array) : array(a_array) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) override;

    Array_804f80* array;  // 08
};

struct ArraySize_804f80
{
    std::uint32_t AddUninitialized(Functor_804f80& a_functor, std::uint32_t a_capacity, std::uint32_t a_stride);

    std::uint32_t count;
};

struct Array_804f80
{
    std::uint32_t Grow()
    {
        ArrayFunctor_804f80 functor(this);
        return size.AddUninitialized(functor, capacity, sizeof(Item_804f80));
    }

    std::uint32_t Add()
    {
        const std::uint32_t index = Grow();
        if (index != 0xFFFFFFFF) {
            ::new (static_cast<void*>(data + index)) Item_804f80;
        }
        return index;
    }

    Item_804f80*     data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArraySize_804f80 size;      // 10
};
static_assert(offsetof(Array_804f80, size) == 0x10, "size offset");

struct JobList_804f80;

extern Array_804f80    g_pending_32529b0;
extern JobList_804f80* g_jobList_32529a8;

void ProcessPending_803d60(void* a_index);
void AddJob_ebb070(JobList_804f80* a_list, void (*a_job)(void*), void* a_data, std::uint32_t a_flags);

void Function_804f80(float a_value, Ref_804f80 a_target);
