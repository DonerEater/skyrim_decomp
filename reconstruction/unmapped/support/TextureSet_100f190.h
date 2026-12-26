// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DeviceObject, Unk00, Unk01, Release, TextureSet, ReleaseAll, DecRef, objects, unk18, refCount: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
struct DeviceObject
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Release();  // 02
};
struct TextureSet
{
    // Gives the device objects back.
    ~TextureSet()
    {
        ReleaseAll();
    }
    // Lets go of every element.
    void ReleaseAll()
    {
        if (objects[0]) {
            objects[0]->Release();
        }
        if (objects[1]) {
            objects[1]->Release();
        }
        if (objects[2]) {
            objects[2]->Release();
        }
    }
    static void DecRef(void* a_unused, TextureSet* a_set);

    DeviceObject* objects[3];  // 00
    std::uint64_t unk18;       // 18
    // volatile: shared between threads
    volatile long refCount;  // 20
};
