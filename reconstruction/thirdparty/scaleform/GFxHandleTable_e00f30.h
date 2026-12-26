// Source exposure: mixed (the pinned image listing; through GMemoryHeap_e00f30.h, GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleProxy, Release, refCount, unk04, object, WeakHandle, Resolve, proxy, unk08, GFxHandleTable, Get, unk0000, handles, unk2B20, slots: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"
#include "GMemoryHeap_e00f30.h"

struct HandleProxy
{
    // Gives up one owner; the last one deletes the object.
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t      refCount;  // 00
    std::uint32_t     unk04;     // 04
    GRefCountNTSImpl* object;    // 08
};
struct WeakHandle
{
    // Gives the object behind the proxy, or drops a proxy whose object is gone.
    void Resolve(GPtr<GRefCountNTSImpl>& a_out)
    {
        if (proxy) {
            if (proxy->object) {
                a_out.object = proxy->object;
                a_out.object->AddRef();
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
    }

    HandleProxy*  proxy;     // 00
    std::uint64_t unk08[9];  // 08
};
class GFxHandleTable
{
public:
    GPtr<GRefCountNTSImpl> Get(std::uint32_t a_index);

    std::uint8_t unk0000[0x2670];  // 0000
    WeakHandle   handles[15];      // 2670
    std::uint8_t unk2B20[0x2C];    // 2B20
    std::uint8_t slots[8];         // 2B4C
};
