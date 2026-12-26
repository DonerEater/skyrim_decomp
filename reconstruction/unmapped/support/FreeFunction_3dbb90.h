// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function3dbb90, FormBase_3dbb90, Ref_3dbb90, Entry_3dbb90, ArrayAllocator_3dbb90, ArrayBase_3dbb90, EntryArray_3dbb90, Context_3dbb90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_3dbb90
{
public:
    virtual ~FormBase_3dbb90();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_3dbb90) == 0x20, "FormBase_3dbb90 size");

class Ref_3dbb90 : public FormBase_3dbb90, public BSHandleRefObject
{
};
static_assert(offsetof(Ref_3dbb90, refCount) == 0x28, "Ref_3dbb90::refCount offset");

struct Entry_3dbb90
{
    bool Evaluate_3ef8f0(
        void*         a_arg2,
        std::uint8_t* a_arg3,
        Ref_3dbb90*   a_ref2,
        Ref_3dbb90*   a_ref1,
        bool          a_flag30,
        void*         a_arg7,
        void*         a_arg8);

    std::uint8_t  unk00[0x32];  // 00
    std::uint16_t type32;       // 32
};
static_assert(offsetof(Entry_3dbb90, type32) == 0x32, "Entry_3dbb90::type32 offset");

struct ArrayAllocator_3dbb90
{
    Entry_3dbb90** data00;      // 00
    std::uint32_t  capacity08;  // 08
};
static_assert(sizeof(ArrayAllocator_3dbb90) == 0x10, "ArrayAllocator_3dbb90 size");

struct ArrayBase_3dbb90
{
    std::uint32_t size10;  // 00
};

struct EntryArray_3dbb90 : public ArrayAllocator_3dbb90, public ArrayBase_3dbb90
{
};
static_assert(offsetof(EntryArray_3dbb90, size10) == 0x10, "EntryArray_3dbb90::size10 offset");

struct Context_3dbb90
{
    void*                       ptr00;     // 00
    BSPointerHandle<Ref_3dbb90> handle08;  // 08
    BSPointerHandle<Ref_3dbb90> handle0C;  // 0C
    std::uint8_t                unk10[8];  // 10
    void*                       ptr18;     // 18
    std::uint8_t                unk20[12]; // 20
    std::uint32_t               type2C;    // 2C
    bool                        flag30;    // 30
    std::uint8_t                byte31;    // 31
    bool                        done32;    // 32
};
static_assert(offsetof(Context_3dbb90, handle08) == 0x08, "Context_3dbb90::handle08 offset");
static_assert(offsetof(Context_3dbb90, handle0C) == 0x0C, "Context_3dbb90::handle0C offset");
static_assert(offsetof(Context_3dbb90, ptr18) == 0x18, "Context_3dbb90::ptr18 offset");
static_assert(offsetof(Context_3dbb90, type2C) == 0x2C, "Context_3dbb90::type2C offset");
static_assert(offsetof(Context_3dbb90, flag30) == 0x30, "Context_3dbb90::flag30 offset");
static_assert(offsetof(Context_3dbb90, byte31) == 0x31, "Context_3dbb90::byte31 offset");
static_assert(offsetof(Context_3dbb90, done32) == 0x32, "Context_3dbb90::done32 offset");

std::uint32_t Function3dbb90(EntryArray_3dbb90* a_array, Context_3dbb90* a_context);
