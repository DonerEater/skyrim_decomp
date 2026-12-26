// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functione79780, Sub_e79780, Group_e79780, Owner_e79780, Target_e79780, Begin_e79780, SetParam_e79780: GUESS(low)
// AddGroup_e79780, AddSub_e79780, a_self, a_target, a_param, a_a, a_b, a_c, a_d, a_e: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_e79780
{
    float f00;  // 00
    float f04;  // 04
    float f08;  // 08
    float f0C;  // 0C
};
static_assert(sizeof(Sub_e79780) == 0x10, "Sub_e79780 size");

struct Group_e79780
{
    std::uint32_t val00;       // 00
    std::uint32_t val04;       // 04
    std::uint32_t val08;       // 08
    float         f0C;         // 0C
    float         f10;         // 10
    std::uint32_t unk14;       // 14
    Sub_e79780*   subs18;      // 18
    std::size_t   subCount20;  // 20
    std::uint8_t  unk28[0x10]; // 28
};
static_assert(offsetof(Group_e79780, subs18) == 0x18, "subs18 offset");
static_assert(offsetof(Group_e79780, subCount20) == 0x20, "subCount20 offset");
static_assert(sizeof(Group_e79780) == 0x38, "Group_e79780 size");

struct Owner_e79780
{
    std::uint8_t  unk00[0x160];  // 000
    Group_e79780* groups160;     // 160
    std::size_t   count168;      // 168
};
static_assert(offsetof(Owner_e79780, groups160) == 0x160, "groups160 offset");
static_assert(offsetof(Owner_e79780, count168) == 0x168, "count168 offset");

struct Target_e79780
{
    std::uint64_t unk00;  // 00
};

void Begin_e79780(Target_e79780* a_target);                     // rva: 0xe62ae0
void SetParam_e79780(Target_e79780* a_target, float a_param);   // rva: 0xe636a0
void AddGroup_e79780(
    Target_e79780* a_target,
    std::uint32_t  a_a,
    std::uint32_t  a_b,
    std::uint32_t  a_c,
    float          a_d,
    float          a_e);  // rva: 0xe629a0
void AddSub_e79780(Target_e79780* a_target, float a_a, float a_b, float a_c, float a_d);  // rva: 0xe62780

void Functione79780(Owner_e79780* a_self, Target_e79780* a_target, float a_param);  // compared: 0xe79780
