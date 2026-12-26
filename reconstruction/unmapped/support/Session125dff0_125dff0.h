// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_emptyText1b58020, Settings125dff0, values, capacity, unk0C, count, unk14, TextValue125dff0, a_text, a_other, unk00, unk04, unk10, unk18, unk20, ItemList125dff0, Append, a_item, entries, Item125dff0, Apply, a_settings, unk70, ItemPointer125dff0, shared_ptr, MakeItem1296d20, a_name, SharedText125dff0, Get, text, Session125dff0, Function125dff0, unk000, name, unk0E0, unk110, unk114, unk118, unk1E0, settings, items: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// The settings of a session: a list of numbers.
struct Settings125dff0
{
    std::uint32_t* values;    // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(Settings125dff0) == 0x18, "Settings125dff0 size");

// A value that is read from a text, which it keeps. The merged TextTarget_125ac30.h has the same class without a copy constructor.
class TextValue125dff0
{
public:
    explicit TextValue125dff0(const char* a_text);  // callee at 0x125ac30
    TextValue125dff0(const TextValue125dff0& a_other);
    ~TextValue125dff0();

    std::int32_t  unk00;  // 00, -1 in an empty value
    std::uint32_t unk04;  // 04
    char*         text;   // 08
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(TextValue125dff0) == 0x28, "TextValue125dff0 size");

// An item that the session gives out.
class Item125dff0
{
public:
    void Apply(const Settings125dff0& a_settings);  // callee at 0x1298470

    std::uint64_t unk00[0xE];  // 00
    std::uint32_t unk70;       // 70
};
static_assert(offsetof(Item125dff0, unk70) == 0x70, "Item125dff0::unk70 offset");

using ItemPointer125dff0 = std::shared_ptr<Item125dff0>;

ItemPointer125dff0 MakeItem1296d20(TextValue125dff0 a_name);  // callee at 0x1296d20

// A text that many objects share.
struct SharedText125dff0
{
    const char* Get() const;  // callee at 0x125b070

    std::uint64_t unk00;  // 00
    const char*   text;   // 08
};

// The items that were given out.
struct ItemList125dff0
{
    std::uint32_t Append(const ItemPointer125dff0& a_item);  // callee at 0x1270060

    ItemPointer125dff0* entries;   // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       count;     // 10
};

class Session125dff0
{
public:
    ItemPointer125dff0 Function125dff0();  // compared: 0x125dff0

    std::uint64_t     unk000[0x1A];   // 000
    SharedText125dff0 name;           // 0D0
    std::uint64_t     unk0E0[6];      // 0E0
    std::uint32_t     unk110;         // 110
    std::uint32_t     unk114;         // 114
    std::uint64_t     unk118[0x16];   // 118
    Settings125dff0   settings;       // 1C8
    std::uint64_t     unk1E0[9];      // 1E0
    ItemList125dff0   items;          // 228
};
static_assert(offsetof(Session125dff0, unk114) == 0x114, "Session125dff0::unk114 offset");
static_assert(offsetof(Session125dff0, settings) == 0x1C8, "Session125dff0::settings offset");
static_assert(offsetof(Session125dff0, items) == 0x228, "Session125dff0::items offset");
