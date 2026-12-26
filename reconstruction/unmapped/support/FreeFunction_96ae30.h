// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RaceData_96ae30, Actor_96ae30, PartArray_96ae30, SexData_96ae30, Item_96ae30, Group_96ae30, Tab_96ae30, Menu_96ae30, g_actor_96ae30, ApplyPart_96ae30, Refresh_96ae30, Function96ae30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PartArray_96ae30
{
    void**        data;
    std::uint32_t capacity;
    std::uint32_t field0C;
    std::uint32_t size;
};
static_assert(offsetof(PartArray_96ae30, size) == 0x10, "PartArray_96ae30::size");

struct SexData_96ae30
{
    std::uint64_t    words00[21];
    PartArray_96ae30* parts;
};
static_assert(offsetof(SexData_96ae30, parts) == 0xA8, "SexData_96ae30::parts");

struct RaceData_96ae30
{
    std::uint64_t   words00[149];
    SexData_96ae30* sexData[2];
};
static_assert(offsetof(RaceData_96ae30, sexData) == 0x4A8, "RaceData_96ae30::sexData");

struct Actor_96ae30
{
    std::uint64_t    words00[63];
    RaceData_96ae30* raceData;

    std::int32_t GetSex();  // callee: 0x675bc0
};
static_assert(offsetof(Actor_96ae30, raceData) == 0x1F8, "Actor_96ae30::raceData");

extern Actor_96ae30* g_actor_96ae30;  // global at 0x3230778

struct Item_96ae30
{
    std::uint64_t words00[38];
    float         value;
    std::uint32_t field134;
};
static_assert(offsetof(Item_96ae30, value) == 0x130, "Item_96ae30::value");
static_assert(sizeof(Item_96ae30) == 0x138, "Item_96ae30 size");

struct Group_96ae30
{
    std::uint64_t field00;
    Item_96ae30*  items;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint8_t  field20;
    bool          dirty21;
    std::uint8_t  field22[6];
};
static_assert(offsetof(Group_96ae30, items) == 0x08, "Group_96ae30::items");
static_assert(offsetof(Group_96ae30, dirty21) == 0x21, "Group_96ae30::dirty21");
static_assert(sizeof(Group_96ae30) == 0x28, "Group_96ae30 size");

struct Tab_96ae30
{
    Group_96ae30* groups;
    std::uint64_t field08;
    std::uint64_t field10;
};
static_assert(sizeof(Tab_96ae30) == 0x18, "Tab_96ae30 size");

struct Menu_96ae30
{
    std::uint64_t words00[40];
    Tab_96ae30    tabs[3];
    std::uint32_t groupIdx;
    std::uint32_t field18C;
    std::uint64_t field190;
    std::uint32_t tabIdx;
};
static_assert(offsetof(Menu_96ae30, tabs) == 0x140, "Menu_96ae30::tabs");
static_assert(offsetof(Menu_96ae30, groupIdx) == 0x188, "Menu_96ae30::groupIdx");
static_assert(offsetof(Menu_96ae30, tabIdx) == 0x198, "Menu_96ae30::tabIdx");

void ApplyPart_96ae30(Menu_96ae30* a_self, void* a_part, bool a_flag);  // callee: 0x96d6d0
void Refresh_96ae30(Menu_96ae30* a_self);                                // callee: 0x96bcf0

void Function96ae30(Menu_96ae30* a_self, bool a_enable, std::uint32_t a_index, std::uint32_t a_itemIdx);  // compared: 0x96ae30
