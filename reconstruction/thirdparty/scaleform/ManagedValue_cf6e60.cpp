// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf6e60 ManagedValue_cf6e60::CleanManaged
// Adapted bodies: none
#include "ManagedValue_cf6e60.h"

// Releases the managed payload according to its tagged type and clears objInterface.
void ManagedValue_cf6e60::CleanManaged()
{
    void* payload = value;
    switch (type & 0x8Fu) {
    case 4:
    {
        StringNode_cf6e60* node = static_cast<StringNode_cf6e60*>(payload);
        if (--node->refCount == 0) {
            node->ReleaseNode();
        }
        break;
    }
    case 5:
        reinterpret_cast<RefObject_cf6e60*>(
            reinterpret_cast<std::uintptr_t>(payload) - offsetof(RefObject_cf6e60, iface18))
            ->ref00.Release();
        break;
    case 6:
    case 7:
    {
        GcObject_cf6e60*    obj = static_cast<GcObject_cf6e60*>(payload)->GetGcObject();
        const std::uint32_t count = obj->refCount;
        if ((count & 0x03FFFFFFu) != 0) {
            obj->refCount = count - 1;
            obj->OnDecrement();
        }
        break;
    }
    case 8:
    {
        HandleObj_cf6e60* handle = static_cast<HandleObj_cf6e60*>(payload);
        if (--handle->refCount <= 0) {
            handle->~HandleObj_cf6e60();
            g_globalHeap_cf6e60->Free(handle);
        }
        break;
    }
    default:
        break;
    }
    objInterface = nullptr;
}
