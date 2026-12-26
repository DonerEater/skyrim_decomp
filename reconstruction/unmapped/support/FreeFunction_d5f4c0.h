// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond5f4c0, Context_d5f4c0, Item_d5f4c0, SubList_d5f4c0, Child_d5f4c0, Entry_d5f4c0, Array_d5f4c0, List_d5f4c0, g_tag_d5f4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_tag_d5f4c0[];  // global: 0x1b580c4

struct Context_d5f4c0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07(const char* tag);
};

struct Item_d5f4c0 {
    std::uint8_t flags00;
};

struct SubList_d5f4c0 {
    Item_d5f4c0** items00;
    std::size_t count08;
};
static_assert(offsetof(SubList_d5f4c0, items00) == 0x00, "SubList_d5f4c0::items00 offset");
static_assert(offsetof(SubList_d5f4c0, count08) == 0x08, "SubList_d5f4c0::count08 offset");

struct Child_d5f4c0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual SubList_d5f4c0* Slot09();
};

struct Entry_d5f4c0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t unk10;
    std::int32_t id14;
    Child_d5f4c0* child18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint8_t state60;
    std::uint8_t flags61;
};
static_assert(offsetof(Entry_d5f4c0, id14) == 0x14, "Entry_d5f4c0::id14 offset");
static_assert(offsetof(Entry_d5f4c0, child18) == 0x18, "Entry_d5f4c0::child18 offset");
static_assert(offsetof(Entry_d5f4c0, state60) == 0x60, "Entry_d5f4c0::state60 offset");
static_assert(offsetof(Entry_d5f4c0, flags61) == 0x61, "Entry_d5f4c0::flags61 offset");

struct Array_d5f4c0 {
    Entry_d5f4c0** data;
    std::size_t size;
};
static_assert(sizeof(Array_d5f4c0) == 0x10, "Array_d5f4c0 size");

struct List_d5f4c0 {
    void RemoveAt(std::size_t index);             // callee: 0xd64eb0
    Entry_d5f4c0* CreateEntry(std::int32_t id);   // callee: 0xd5b7b0

    static std::size_t UpperBound(const Array_d5f4c0& arr, std::int32_t key)
    {
        std::intptr_t first = 0;
        std::intptr_t len = static_cast<std::intptr_t>(arr.size);
        while (len > 0) {
            const std::intptr_t half = len >> 1;
            const std::intptr_t middle = first + half;
            if (key < arr.data[middle]->id14) {
                len = half;
            } else {
                first = middle + 1;
                len = len - half - 1;
            }
        }
        return static_cast<std::size_t>(first);
    }

    Entry_d5f4c0* FindEntry(std::int32_t key, std::size_t* outIndex) const
    {
        const std::size_t pos = UpperBound(entries28, key);
        if (pos != 0) {
            const std::size_t prev = pos - 1;
            if (entries28.data[prev]->id14 == key) {
                *outIndex = prev;
                return entries28.data[prev];
            }
        }
        return nullptr;
    }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    Array_d5f4c0 entries28;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint32_t mode60;
};
static_assert(offsetof(List_d5f4c0, entries28) == 0x28, "List_d5f4c0::entries28 offset");
static_assert(offsetof(List_d5f4c0, mode60) == 0x60, "List_d5f4c0::mode60 offset");

void Functiond5f4c0(Context_d5f4c0* ctx, std::uint16_t key, List_d5f4c0* list);  // compared: 0xd5f4c0
