// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53bbf0, Owner_53bbf0, Iterator_53bbf0, position, Item_53bbf0, Items_53bbf0, Manager_53bbf0, Scope_53bbf0, Prepare_53bbf0, VisitEnabled_53bbf0, g_manager_53bbf0, g_scopeTag_53bbf0_tls_0x768, Check, Visit, done, items, storage, Data, size, capacity, Enabled, saved, Empty, Begin, End, unk00, unk0C, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_scopeTag_53bbf0_tls_0x768;

struct Scope_53bbf0
{
    explicit Scope_53bbf0(std::uint32_t a_tag) : saved(g_scopeTag_53bbf0_tls_0x768) { g_scopeTag_53bbf0_tls_0x768 = a_tag; }
    ~Scope_53bbf0() { g_scopeTag_53bbf0_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

struct Item_53bbf0
{
    bool Check(void* a_first, void* a_second, void* a_third);  // external: 0x3d3d10

    static bool TestBit(std::uint32_t a_value, std::uint32_t a_bit) { return (a_value >> a_bit) & 1; }
    bool Enabled() const { return TestBit(flags, 4); }

    std::uint8_t unk00[0xDC];  // 00
    std::uint16_t flags;       // DC
};

struct Iterator_53bbf0
{
    explicit Iterator_53bbf0(Item_53bbf0** a_position) : position(a_position) {}
    Iterator_53bbf0(const Iterator_53bbf0& a_other) : position(a_other.position) {}
    ~Iterator_53bbf0() {}
    bool operator!=(Iterator_53bbf0 a_other) const { return position != a_other.position; }

    Item_53bbf0** position;  // 00
};

struct Items_53bbf0
{
    bool Empty() const { return size == 0; }
    Item_53bbf0** Data() const { return static_cast<Item_53bbf0**>(storage); }
    Iterator_53bbf0 Begin() { return Iterator_53bbf0(Empty() ? nullptr : Data()); }
    Iterator_53bbf0 End() { return Iterator_53bbf0(Empty() ? nullptr : Data() + size); }

    void* storage;           // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct Manager_53bbf0
{
    std::uint8_t unk00[0x748];  // 00
    Items_53bbf0 items;         // 748
};

extern Manager_53bbf0* g_manager_53bbf0;  // external: 0x219ded8

void Prepare_53bbf0(bool a_first, bool a_second, bool a_third, bool a_fourth);  // external: 0x1a6540

struct Owner_53bbf0
{
    void Visit(Item_53bbf0* a_item);  // external: 0x53aa50

    std::uint8_t unk00[0xA0];  // 00
    bool done;                 // A0
};
static_assert(offsetof(Owner_53bbf0, done) == 0xA0, "Owner_53bbf0::done offset");

inline void VisitEnabled_53bbf0(Owner_53bbf0& a_owner, Manager_53bbf0& a_manager)
{
    for (Iterator_53bbf0 it = a_manager.items.Begin(); it != a_manager.items.End(); ++it.position) {
        Item_53bbf0* item = *it.position;
        if (item && item->Enabled() && item->Check(nullptr, nullptr, nullptr)) {
            a_owner.Visit(item);
        }
    }
}

void Function53bbf0(Owner_53bbf0& a_owner);  // compared: 0x53bbf0
