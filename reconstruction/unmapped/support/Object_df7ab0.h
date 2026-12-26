// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h and thirdparty/scaleform/GFxResource_d07fb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Object_df7ab0, TextData_df7ab0, TextRef_df7ab0, ResourceArray_df7ab0, pointer10, pointer18, pointer20, pointer28, pointer30, pointer38, pointer40, pointer48, pointer50, pointer58, pointer60, pointer68: GUESS(low)
// text, resources, data, size, capacity, unk00, unk08, unk78, count, i, kFlagBits: GUESS(low)
// GRefCountImplCore, GRefCountImpl, GPtr, g_globalHeap3275ae0, GMemoryHeap::Free: from bscore/MemoryContextImpl_d7d810.h, labelled there
// GFxResource, GFxResource::Release: from thirdparty/scaleform/GFxResource_d07fb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "../../thirdparty/scaleform/GFxResource_d07fb0.h"

// The low bits of the text pointer that are flags.
constexpr std::uintptr_t kFlagBits = 3;

// The header of the shared text.
struct TextData_df7ab0
{
    std::uint64_t unk00;  // 00
    long          unk08;  // 08: the reference count
};

// A counted reference to shared text.
struct TextRef_df7ab0
{
    // Drops one reference and frees the data when it was the last.
    ~TextRef_df7ab0()
    {
        TextData_df7ab0* text = reinterpret_cast<TextData_df7ab0*>(data & ~kFlagBits);
        if (_InterlockedDecrement(&text->unk08) == 0) {  // the count is shared between threads
            g_globalHeap3275ae0->Free(text);
        }
    }

    std::uintptr_t data;  // 00
};

// An array of counted resources.
struct ResourceArray_df7ab0
{
    // Releases the resources from the last one and frees the array.
    ~ResourceArray_df7ab0()
    {
        const std::size_t count = size;
        GPtr<GFxResource>* resources = data + count - 1;
        for (std::size_t i = 0; i < count; ++i, --resources) {
            resources->~GPtr<GFxResource>();
        }
        g_globalHeap3275ae0->Free(data);
    }

    GPtr<GFxResource>* data;      // 00
    std::size_t        size;      // 08
    std::size_t        capacity;  // 10
};

// The object that is cleaned up.
struct Object_df7ab0 : GRefCountImplCore
{
    // Releases the array's resources from the last one, frees the array, drops the shared text and releases the twelve counted members, last one first.
    virtual ~Object_df7ab0();  // 00

    GPtr<GRefCountImpl>  pointer10;  // 10
    GPtr<GRefCountImpl>  pointer18;  // 18
    GPtr<GRefCountImpl>  pointer20;  // 20
    GPtr<GRefCountImpl>  pointer28;  // 28
    GPtr<GRefCountImpl>  pointer30;  // 30
    GPtr<GRefCountImpl>  pointer38;  // 38
    GPtr<GRefCountImpl>  pointer40;  // 40
    GPtr<GRefCountImpl>  pointer48;  // 48
    GPtr<GRefCountImpl>  pointer50;  // 50
    GPtr<GRefCountImpl>  pointer58;  // 58
    GPtr<GRefCountImpl>  pointer60;  // 60
    GPtr<GRefCountImpl>  pointer68;  // 68
    TextRef_df7ab0       text;       // 70
    std::uint64_t        unk78;      // 78
    ResourceArray_df7ab0 resources;  // 80
};
static_assert(offsetof(Object_df7ab0, resources) == 0x80, "resources offset");
