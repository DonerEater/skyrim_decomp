// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Item_969ca0, SubGroup_969ca0, Group_969ca0, Owner_969ca0, Val_969ca0, Args_969ca0: GUESS(low) STANDIN
// Function969ca0, NotifyPlayer_43d6e0, g_player_969ca0: GUESS(low)
// Item_969ca0::unk00, Item_969ca0::val130, Item_969ca0::unk134: GUESS(low)
// SubGroup_969ca0::unk00, SubGroup_969ca0::items08, SubGroup_969ca0::unk10, SubGroup_969ca0::dirty21, SubGroup_969ca0::unk22: GUESS(low)
// Group_969ca0::subGroups00, Group_969ca0::unk08: GUESS(low)
// Owner_969ca0::Update_96c230, Owner_969ca0::unk00, Owner_969ca0::groups140, Owner_969ca0::subIdx188, Owner_969ca0::unk18C, Owner_969ca0::groupIdx198: GUESS(low)
// Val_969ca0::unk00, Val_969ca0::num10, Args_969ca0::unk00, Args_969ca0::owner18, Args_969ca0::unk20, Args_969ca0::vals28, Args_969ca0::argc30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_969ca0
{
    std::uint8_t unk00[0x130];  // 000
    float        val130;        // 130
    std::uint8_t unk134[0x04];  // 134
};
static_assert(offsetof(Item_969ca0, val130) == 0x130, "Item_969ca0::val130 offset");
static_assert(sizeof(Item_969ca0) == 0x138, "Item_969ca0 size");

struct SubGroup_969ca0
{
    std::uint8_t unk00[0x08];   // 00
    Item_969ca0* items08;       // 08
    std::uint8_t unk10[0x11];   // 10
    bool         dirty21;       // 21
    std::uint8_t unk22[0x06];   // 22
};
static_assert(offsetof(SubGroup_969ca0, items08) == 0x08, "SubGroup_969ca0::items08 offset");
static_assert(offsetof(SubGroup_969ca0, dirty21) == 0x21, "SubGroup_969ca0::dirty21 offset");
static_assert(sizeof(SubGroup_969ca0) == 0x28, "SubGroup_969ca0 size");

struct Group_969ca0
{
    SubGroup_969ca0* subGroups00;  // 00
    std::uint8_t     unk08[0x10];  // 08
};
static_assert(sizeof(Group_969ca0) == 0x18, "Group_969ca0 size");

struct Owner_969ca0
{
    void Update_96c230(std::uint32_t idx1, std::uint32_t idx2, void** outA, void** outB);  // external callee: 0x96c230

    std::uint8_t  unk00[0x140];      // 000
    Group_969ca0  groups140[3];      // 140
    std::uint32_t subIdx188;         // 188
    std::uint8_t  unk18C[0x0C];      // 18C
    std::uint32_t groupIdx198;       // 198
};
static_assert(offsetof(Owner_969ca0, groups140) == 0x140, "Owner_969ca0::groups140 offset");
static_assert(offsetof(Owner_969ca0, subIdx188) == 0x188, "Owner_969ca0::subIdx188 offset");
static_assert(offsetof(Owner_969ca0, groupIdx198) == 0x198, "Owner_969ca0::groupIdx198 offset");

struct Val_969ca0
{
    std::uint8_t unk00[0x10];  // 00
    double       num10;        // 10
};
static_assert(offsetof(Val_969ca0, num10) == 0x10, "Val_969ca0::num10 offset");
static_assert(sizeof(Val_969ca0) == 0x18, "Val_969ca0 size");

struct Args_969ca0
{
    std::uint8_t   unk00[0x18];  // 00
    Owner_969ca0*  owner18;      // 18
    std::uint8_t   unk20[0x08];  // 20
    Val_969ca0*    vals28;       // 28
    std::uint32_t  argc30;       // 30
};
static_assert(offsetof(Args_969ca0, owner18) == 0x18, "Args_969ca0::owner18 offset");
static_assert(offsetof(Args_969ca0, vals28) == 0x28, "Args_969ca0::vals28 offset");
static_assert(offsetof(Args_969ca0, argc30) == 0x30, "Args_969ca0::argc30 offset");

extern void* g_player_969ca0;

void NotifyPlayer_43d6e0(void* player, void* a, void* b);  // external callee: 0x43d6e0

void Function969ca0(const Args_969ca0* args);              // compared: 0x969ca0
