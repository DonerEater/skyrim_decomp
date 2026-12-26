// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5b7300, Item_5b7300, Manager_5b7300, State_5b7300, HeapAlloc_5b7300, ArrayBase_5b7300, SharedArray_5b7300, g_32049c0, g_3211220, Collect_5f6bc0, Notify_5716f0, Free, Clear, data, capacity, size, field00, a_mgr, a_kind, a_out, a_state, item, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_5b7300;
struct Manager_5b7300;

struct State_5b7300
{
    std::uint32_t field00;  // 00
};

class HeapAlloc_5b7300
{
public:
    HeapAlloc_5b7300();   // rva: 0xce0cb0
    ~HeapAlloc_5b7300();  // rva: 0xce0f30

    void Free();          // rva: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(HeapAlloc_5b7300) == 0x10, "HeapAlloc_5b7300 size");

class ArrayBase_5b7300
{
public:
    ArrayBase_5b7300();   // rva: 0xce0970
    ~ArrayBase_5b7300();  // rva: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_5b7300) == 0x04, "ArrayBase_5b7300 size");

class SharedArray_5b7300 : public HeapAlloc_5b7300, public ArrayBase_5b7300
{
public:
    SharedArray_5b7300() = default;

    ~SharedArray_5b7300()
    {
        Clear();
    }

    // Destroys all held shared pointers and frees the backing heap allocation.
    void Clear()
    {
        if (data) {
            std::shared_ptr<Item_5b7300>* item = static_cast<std::shared_ptr<Item_5b7300>*>(data);
            const std::uint32_t           count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~shared_ptr();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(SharedArray_5b7300) == 0x18, "SharedArray_5b7300 size");

extern Manager_5b7300* g_32049c0;  // rva: 0x32049c0
extern State_5b7300    g_3211220;  // rva: 0x3211220

void Collect_5f6bc0(Manager_5b7300* a_mgr, std::uint32_t a_kind, SharedArray_5b7300* a_out);  // rva: 0x5f6bc0
void Notify_5716f0(State_5b7300* a_state);                                                    // rva: 0x5716f0

// Collects kind-11 shared-pointer items from g_32049c0, releases them immediately, and notifies g_3211220.
void Function5b7300();  // compared: 0x5b7300
