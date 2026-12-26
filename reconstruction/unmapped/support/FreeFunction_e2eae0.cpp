// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned binary disassembly.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe2eae0 Functione2eae0
// Adapted bodies: none
#include "FreeFunction_e2eae0.h"

#include <cstddef>
#include <cstdint>
#include <new>

struct Resource_e2eae0
{
    void AddRef();
    void Release();
};

struct ResourcePtr_e2eae0
{
    Resource_e2eae0* ptr;

    inline explicit ResourcePtr_e2eae0(Resource_e2eae0* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    inline ResourcePtr_e2eae0(const ResourcePtr_e2eae0& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }

    inline ~ResourcePtr_e2eae0()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct ResourceArray_e2eae0
{
    ResourcePtr_e2eae0* data00;
    std::size_t         size08;
    std::size_t         capacity10;

    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);

    static inline void DestructArray(ResourcePtr_e2eae0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_ptr) {
            a_ptr->~ResourcePtr_e2eae0();
        }
    }

    inline void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            DestructArray(data00 + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity10 >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity10) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size08 = a_newSize;
    }

    inline void PushBack(const ResourcePtr_e2eae0& a_value)
    {
        ResizeNoConstruct(size08 + 1);
        ::new (data00 + size08 - 1) ResourcePtr_e2eae0(a_value);
    }
};

struct Holder_e2eae0
{
    std::uintptr_t   header00;
    std::uintptr_t   header08;
    std::uintptr_t   header10;
    Resource_e2eae0* resource18;
};

struct Listener_e2eae0
{
    virtual void Destroy() = 0;
    virtual void OnItemRemoved(Item_e2eae0* a_item) = 0;
    virtual void OnItemAdded(Item_e2eae0* a_item) = 0;
};

struct Item_e2eae0
{
    std::uintptr_t   header00;
    std::uintptr_t   header08;
    Listener_e2eae0* listener10;
    std::uintptr_t   header18;
    std::uintptr_t   header20;
    std::uintptr_t   header28;
    std::uintptr_t   header30;
    Holder_e2eae0*   holder38;
};

struct Container_e2eae0
{
    std::uintptr_t        header00;
    std::uintptr_t        header08;
    std::uintptr_t        header10;
    ResourceArray_e2eae0* array18;
};

// Appends the item's held resource to the container's array and optionally notifies its listener.
void Functione2eae0(Container_e2eae0* a_self, Item_e2eae0* a_item, bool a_notify)
{
    if (a_self->array18 && a_item) {
        a_self->array18->PushBack(ResourcePtr_e2eae0(a_item->holder38->resource18));
        if (a_notify && a_item->listener10) {
            a_item->listener10->OnItemAdded(a_item);
        }
    }
}
