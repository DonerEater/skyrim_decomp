// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function5956a0, FixedString_5956a0, OwnedBuffer_5956a0, Arg_5956a0, Item_5956a0, HeapStorage_5956a0: GUESS(low)
// ArrayBase_5956a0, ItemArray_5956a0, LookupManager_5956a0, DispatchManager_5956a0, CollectItems_5956a0: GUESS(low)
// g_lookupManager_5956a0, g_dispatchManager_5956a0, a_self, a_arg, a_out, a_mode, a_name, a_id, a_kind, a_items, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_5956a0
{
    const char* data;  // 00

    FixedString_5956a0() : data(nullptr) {}
    ~FixedString_5956a0();  // rva: 0xeb1100
};
static_assert(sizeof(FixedString_5956a0) == 0x8, "FixedString_5956a0 size");

struct OwnedBuffer_5956a0
{
    char* data;  // 00

    ~OwnedBuffer_5956a0();  // rva: 0x10d6a0
};

struct Arg_5956a0
{
    std::uint32_t      id;    // 00
    OwnedBuffer_5956a0 text;  // 08
};
static_assert(offsetof(Arg_5956a0, text) == 0x08, "text offset");

struct Item_5956a0
{
    virtual ~Item_5956a0() = 0;

    std::uint8_t unk08[0x2A0];  // 08
};
static_assert(sizeof(Item_5956a0) == 0x2A8, "Item_5956a0 size");

struct HeapStorage_5956a0
{
    Item_5956a0*  data;      // 00
    std::uint32_t capacity;  // 08

    HeapStorage_5956a0();   // rva: 0xce0cb0
    ~HeapStorage_5956a0();  // rva: 0xce0f30
    void Deallocate();      // rva: 0xce0ed0
};

struct ArrayBase_5956a0
{
    std::uint32_t size;  // 00

    ArrayBase_5956a0();   // rva: 0xce0970
    ~ArrayBase_5956a0();  // rva: 0xce0ca0
};

struct ItemArray_5956a0 : HeapStorage_5956a0, ArrayBase_5956a0
{
    ~ItemArray_5956a0()
    {
        if (data != nullptr) {
            const std::uint32_t count = size;
            if (count != 0) {
                Item_5956a0* item = data;
                for (std::size_t remaining = count; remaining != 0; --remaining) {
                    item->~Item_5956a0();
                    ++item;
                }
            }
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(ItemArray_5956a0, size) == 0x10, "size offset");

struct LookupManager_5956a0
{
    bool Lookup(FixedString_5956a0* a_out);  // rva: 0x12566d0
};

struct DispatchManager_5956a0
{
    void Dispatch(std::uint32_t a_mode, const char* a_name, std::uint32_t a_id);  // rva: 0x5f5270
};

extern LookupManager_5956a0*   g_lookupManager_5956a0;    // rva: 0x31e0138
extern DispatchManager_5956a0* g_dispatchManager_5956a0;  // rva: 0x32049c0
extern void CollectItems_5956a0(std::uint32_t a_kind, ItemArray_5956a0* a_items, std::uint32_t a_id, std::uint32_t a_flag);  // rva: 0x587640

void Function5956a0(void* a_self, Arg_5956a0 a_arg);  // compared: 0x5956a0
