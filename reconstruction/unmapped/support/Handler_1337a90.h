// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_1337a90, ArrayHeapAllocator_1337a90, ArrayBase_1337a90, Array_1337a90, InputArray_1337a90, ResultCallback_1337a90, NextCallback_1337a90, Owner_1337a90, Handler_1337a90: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Item_1337a90
{
    virtual ~Item_1337a90();  // 00

    std::uint8_t unk08[0x2A0];  // 08
};
static_assert(sizeof(Item_1337a90) == 0x2A8, "Item_1337a90 size");

class ArrayHeapAllocator_1337a90
{
public:
    ArrayHeapAllocator_1337a90();   // external: 0xce0cb0
    ~ArrayHeapAllocator_1337a90();  // external: 0xce0f30

    void Free();  // external: 0xce0ed0

    void* data;              // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayHeapAllocator_1337a90) == 0x10, "ArrayHeapAllocator_1337a90 size");

class ArrayBase_1337a90
{
public:
    ArrayBase_1337a90();   // external: 0xce0970
    ~ArrayBase_1337a90();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_1337a90) == 0x04, "ArrayBase_1337a90 size");

class Array_1337a90 : public ArrayHeapAllocator_1337a90, public ArrayBase_1337a90
{
public:
    Array_1337a90() {}

    ~Array_1337a90()
    {
        if (data != nullptr) {
            const std::uint32_t count = size;
            Item_1337a90* item = static_cast<Item_1337a90*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Item_1337a90();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(Array_1337a90) == 0x18, "Array_1337a90 size");

struct InputArray_1337a90
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t size;        // 10
};
static_assert(offsetof(InputArray_1337a90, size) == 0x10, "InputArray_1337a90::size offset");

using ResultCallback_1337a90 = std::function<void(std::int32_t, std::uint64_t, const Array_1337a90&)>;
using NextCallback_1337a90 = std::function<void(std::int32_t, const Array_1337a90&)>;

class Owner_1337a90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15(const InputArray_1337a90& a_input, NextCallback_1337a90 a_next);  // 78
};

struct Handler_1337a90
{
    void Invoke(
        std::int32_t a_result,
        std::uint64_t a_requestId,
        const InputArray_1337a90& a_input);  // compared: 0x1337a90

    Owner_1337a90* owner;             // 00
    ResultCallback_1337a90 callback;  // 08
};
static_assert(offsetof(Handler_1337a90, callback) == 0x08, "Handler_1337a90::callback offset");
