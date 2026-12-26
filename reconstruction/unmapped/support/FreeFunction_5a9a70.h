// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5a9a70, Str_5a9a70, Item_5a9a70, Obj_5a9a70, Mgr_5a9a70, g_mgr_5a9a70, Check_591b80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Str_5a9a70
{
    // Returns the stored C-string pointer or an empty string when null.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    const char* data;  // 00
};

struct Item_5a9a70
{
    void Prepare();  // 0x586cf0

    std::uint8_t unk000[0xE8];   // 000
    Str_5a9a70   strE8;          // 0E8
    std::uint8_t unk0F0[0x1B8];  // 0F0
};
static_assert(sizeof(Item_5a9a70) == 0x2A8, "Item_5a9a70 size");
static_assert(offsetof(Item_5a9a70, strE8) == 0xE8, "Item_5a9a70::strE8 offset");

struct Obj_5a9a70
{
    std::uint64_t unk00;     // 00
    Str_5a9a70    str08;     // 08
    std::uint64_t unk10;     // 10
    std::uint32_t field18;   // 18
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    Item_5a9a70*  items38;   // 38
    std::uint64_t cap40;     // 40
    std::uint32_t count48;   // 48
};
static_assert(offsetof(Obj_5a9a70, str08) == 0x08, "Obj_5a9a70::str08 offset");
static_assert(offsetof(Obj_5a9a70, field18) == 0x18, "Obj_5a9a70::field18 offset");
static_assert(offsetof(Obj_5a9a70, items38) == 0x38, "Obj_5a9a70::items38 offset");
static_assert(offsetof(Obj_5a9a70, count48) == 0x48, "Obj_5a9a70::count48 offset");

struct Mgr_5a9a70
{
    void* Lookup(std::uint32_t a_kind, const char* a_name, std::uint32_t a_flags);  // 0x5f4ee0
    void  Register(void* a_entry, const char* a_tag);                               // 0x5f5fe0
};

extern Mgr_5a9a70* g_mgr_5a9a70;  // 0x32049c0

bool Check_591b80(std::uint32_t a_id);  // 0x591b80

bool Function5a9a70(std::shared_ptr<Obj_5a9a70> a_obj);  // compared: 0x5a9a70
