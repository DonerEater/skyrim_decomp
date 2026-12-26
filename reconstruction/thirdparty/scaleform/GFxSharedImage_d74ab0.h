// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxSharedPixels, Release, Data, bytes, refCount, data, lock, GFxSharedImage, pixels: GUESS(low)
#pragma once

#include "GRefCountImplCore.h"

// Pixels that several images share.
struct GFxSharedPixels
{
    void Release()
    {
        // The pixels are shared between threads, so the count changes with a locked instruction.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    // Owns the memory of the pixels.
    struct Data
    {
        ~Data() { g_globalHeap->Free(bytes); }

        void* bytes;  // 00
    };

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long refCount;  // 00
    Data          data;      // 08
    void*         unk10[2];  // 10
    GLock         lock;      // 20
};
static_assert(offsetof(GFxSharedPixels, lock) == 0x20, "GFxSharedPixels::lock offset");

// An image that owns a share of its pixels.
class GFxSharedImage : public GRefCountImpl
{
public:
    ~GFxSharedImage() override;  // 00, compared: 0xd74ab0

    GFxSharedPixels* pixels;  // 10
};
