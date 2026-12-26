// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_606940, Allocator_606940, ArrayBase_606940, ItemArray_606940, Service1_606940, Service2_606940, Object_606940, Functor_606940, Prepare_6064d0, FillItems_6043d0, Callback_606890, Notify_607700, g_service1_606940, g_service2_606940, g_object_606940, Function606940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Item_606940
{
    ~Item_606940();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Item_606940) == 0x28, "Item_606940 size");

struct Allocator_606940
{
    Allocator_606940();   // callee at 0xce0cb0
    ~Allocator_606940();  // callee at 0xce0f30

    void Deallocate_ce0ed0();  // callee at 0xce0ed0

    Item_606940*  data00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(Allocator_606940) == 0x10, "Allocator_606940 size");

struct ArrayBase_606940
{
    ArrayBase_606940();   // callee at 0xce0970
    ~ArrayBase_606940();  // callee at 0xce0ca0

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_606940) == 0x04, "ArrayBase_606940 size");

struct ItemArray_606940 : public Allocator_606940, public ArrayBase_606940
{
    // Destroys all constructed elements and releases the backing allocation.
    ~ItemArray_606940()
    {
        Item_606940* cur = data00;
        if (cur) {
            const std::uint32_t count = size00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                cur[i].~Item_606940();
            }
            Deallocate_ce0ed0();
            size00 = 0u;
        }
    }
};
static_assert(offsetof(ItemArray_606940, size00) == 0x10, "ItemArray_606940::size00 offset");

struct Service1_606940
{
    std::int64_t Call_12576f0(std::function<void()> a_callback);  // callee at 0x12576f0
};

struct Service2_606940
{
    int Call_648f30(ItemArray_606940* a_items, std::function<void()> a_callback);  // callee at 0x648f30
};

struct Object_606940
{
    void Release_963370();  // callee at 0x963370
};

struct Functor_606940
{
    // No-op callback passed to the first service call.
    void operator()() const {}
};

void Prepare_6064d0();                                 // callee at 0x6064d0
void FillItems_6043d0(ItemArray_606940* a_items);      // callee at 0x6043d0
void Callback_606890();                                // callback at 0x606890
void Notify_607700(std::uint64_t a_arg0, std::uint64_t a_arg1);  // callee at 0x607700

extern Service1_606940* g_service1_606940;  // data at 0x31e0138
extern Service2_606940* g_service2_606940;  // data at 0x3220820
extern Object_606940*   g_object_606940;    // data at 0x32207b0

bool Function606940();  // compared: 0x606940
