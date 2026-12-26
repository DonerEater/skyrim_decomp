// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Base20_8f1010, Obj_8f1010, Item_8f1010, ItemPtr_8f1010, Self_8f1010, Arg_8f1010, refCount08, ptr00, item00, handle10, ApplyItem_8f1010, Function8f1010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Base20_8f1010
{
    virtual ~Base20_8f1010();
    std::uint8_t unk08[0x18];
};

static_assert(sizeof(Base20_8f1010) == 0x20, "layout");

struct Obj_8f1010 : Base20_8f1010, BSHandleRefObject
{
};

static_assert(sizeof(Obj_8f1010) == 0x30, "layout");

struct Item_8f1010
{
    virtual ~Item_8f1010();
    long refCount08;
};

static_assert(offsetof(Item_8f1010, refCount08) == 0x08, "layout");

struct ItemPtr_8f1010
{
    Item_8f1010* ptr00;

    // Retains a_ptr by incrementing its shared reference count if non-null.
    ItemPtr_8f1010(Item_8f1010* a_ptr) : ptr00(a_ptr)
    {
        if (ptr00 != nullptr) {
            // Reference count is shared across threads.
            _InterlockedIncrement(&ptr00->refCount08);
        }
    }

    // Decrements the shared reference count and deletes the item when it reaches zero.
    ~ItemPtr_8f1010()
    {
        Item_8f1010* const p = ptr00;
        if (p != nullptr) {
            // Reference count is shared across threads.
            if (_InterlockedDecrement(&p->refCount08) == 0) {
                delete p;
            }
        }
    }
};

static_assert(offsetof(ItemPtr_8f1010, ptr00) == 0x00, "layout");
static_assert(sizeof(ItemPtr_8f1010) == 0x08, "layout");

struct Self_8f1010
{
    Item_8f1010* item00;
};

static_assert(offsetof(Self_8f1010, item00) == 0x00, "layout");

struct Arg_8f1010
{
    std::uint8_t unk00[0x10];
    BSPointerHandle<Obj_8f1010> handle10;
};

static_assert(offsetof(Arg_8f1010, handle10) == 0x10, "layout");

bool ApplyItem_8f1010(Obj_8f1010* a_obj, const ItemPtr_8f1010& a_item);

bool Function8f1010(Self_8f1010* a_self, const Arg_8f1010* a_arg);
