// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1544960, Obj1544960, Vec3_1544960, SlotEntry1544960, GlobalState1544960, DirtyFlags1544960, g_state1544960, g_flags1544960, g_target1544960, kFloat1b5be28, Callee158c470, Callee10155b0, Callee1565090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1544960
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1544960) == 0x0C, "Vec3_1544960 size");

struct Obj1544960
{
    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};
static_assert(offsetof(Obj1544960, unk08) == 0x08, "Obj1544960::unk08 offset");

struct SlotEntry1544960
{
    std::uint64_t val00;        // 00
    std::uint64_t val08;        // 08
    std::uint8_t  unk10[0x88];  // 10
};
static_assert(sizeof(SlotEntry1544960) == 0x98, "SlotEntry1544960 size");

struct GlobalState1544960
{
    std::uint8_t     unk00[0x32];      // 0000
    std::uint8_t     flag32;           // 0032
    std::uint8_t     unk33[0x206D];    // 0033
    SlotEntry1544960 entries[16];      // 20A0
};
static_assert(offsetof(GlobalState1544960, flag32) == 0x32, "GlobalState1544960::flag32 offset");
static_assert(offsetof(GlobalState1544960, entries) == 0x20A0, "GlobalState1544960::entries offset");

struct DirtyFlags1544960
{
    std::uint32_t flags00;       // 000
    std::uint32_t flags04;       // 004
    std::uint8_t  unk08[0x138];  // 008
    std::uint64_t val140;        // 140
    std::uint64_t val148;        // 148
};
static_assert(offsetof(DirtyFlags1544960, flags04) == 0x04, "DirtyFlags1544960::flags04 offset");
static_assert(offsetof(DirtyFlags1544960, val140) == 0x140, "DirtyFlags1544960::val140 offset");
static_assert(offsetof(DirtyFlags1544960, val148) == 0x148, "DirtyFlags1544960::val148 offset");

extern GlobalState1544960 g_state1544960;
extern DirtyFlags1544960  g_flags1544960;
extern std::uint8_t       g_target1544960[];
extern const float        kFloat1b5be28;

void Callee158c470(void* a_sub, const Vec3_1544960* a_vec);                                                // external: 0x158c470
void Callee10155b0(void* a_target, std::uint32_t a_arg2, std::int32_t a_arg3, std::uint32_t a_arg4, bool a_arg5);  // external: 0x10155b0
void Callee1565090(void* a_sub, std::uint32_t a_arg2);                                                     // external: 0x1565090

void Function1544960(Obj1544960* a_obj, std::int32_t a_mode, float a_x, float a_y, std::int32_t a_index, std::int32_t a_param6);  // compared: 0x1544960
