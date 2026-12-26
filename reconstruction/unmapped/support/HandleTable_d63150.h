// Source exposure: mixed (this project's unit for 0xe00f30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// HandleProxy_d63150, WeakHandle_d63150, HandleTable_d63150: GUESS(low) STANDIN
// refCount, unk04, Resolve, a_out, proxy, unk08, isActive, unk28, static_assert, Get, a_index, handles, slots, IsActive, a_object, unk0000, unk2B20: GUESS(low)
// GRefCountNTSImpl, GPtr, g_globalHeap, Free, AddRef, Release, object: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GRefCountNTSImpl_d4fb10.h"
#include "../../thirdparty/scaleform/GMemoryHeap_e00f30.h"

#include <cstdint>

// The proxy of an object that can go away.
struct HandleProxy_d63150
{
    // Gives up one owner; the last one deletes the proxy.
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

struct WeakHandle_d63150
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

    HandleProxy_d63150* proxy;      // 00
    std::uint32_t       unk08[7];   // 08
    bool                isActive;   // 24
    std::uint32_t       unk28[10];  // 28
};
static_assert(sizeof(WeakHandle_d63150) == 0x50, "the step between two handles");

// The table of GFxHandleTable_e00f30.h, with one more field of the handles.
class HandleTable_d63150
{
public:
    // The object behind a slot, or none when it is gone.
    GPtr<GRefCountNTSImpl> Get(std::uint32_t a_index)
    {
        GPtr<GRefCountNTSImpl> object;
        handles[slots[a_index]].Resolve(object);
        return GPtr<GRefCountNTSImpl>(object);
    }

    bool IsActive(const GRefCountNTSImpl* a_object, std::uint32_t a_index);  // compared: 0xd63150

    std::uint64_t     unk0000[0x4CE];  // 0000
    WeakHandle_d63150 handles[15];     // 2670
    std::uint32_t     unk2B20[11];     // 2B20
    std::uint8_t      slots[8];        // 2B4C
};
