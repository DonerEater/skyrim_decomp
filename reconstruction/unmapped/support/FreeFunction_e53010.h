// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Point_e53010, Owner_e53010, Obj_e53010: GUESS(low) STANDIN
// Functione53010, Round_15a9a6e, TestBit_e53010: GUESS(low)
// Point_e53010::x, Point_e53010::y: GUESS(low)
// Owner_e53010::GetOrigin_e4df10, Owner_e53010::HitTest_e4cd90, Owner_e53010::Notify_e4fe30, Owner_e53010::unk00, Owner_e53010::field38: GUESS(low)
// Obj_e53010::OnHit_e536d0, Obj_e53010::unk00, Obj_e53010::owner10, Obj_e53010::unk18, Obj_e53010::posX6C, Obj_e53010::posY70, Obj_e53010::unk74, Obj_e53010::flags88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_e53010
{
    float x;  // 00
    float y;  // 04
};
static_assert(offsetof(Point_e53010, y) == 0x04, "Point_e53010::y offset");

struct Owner_e53010
{
    const Point_e53010* GetOrigin_e4df10();                       // external callee: 0xe4df10
    std::int64_t        HitTest_e4cd90(float x, float y);         // external callee: 0xe4cd90
    void                Notify_e4fe30(void* ctx, std::int64_t i); // external callee: 0xe4fe30

    std::uint8_t unk00[0x38];  // 00
    void*        field38;      // 38
};
static_assert(offsetof(Owner_e53010, field38) == 0x38, "Owner_e53010::field38 offset");

inline bool TestBit_e53010(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct Obj_e53010
{
    void OnHit_e536d0(std::int64_t idx, bool flag);  // external callee: 0xe536d0

    std::uint8_t  unk00[0x10];  // 00
    Owner_e53010* owner10;      // 10
    std::uint8_t  unk18[0x54];  // 18
    float         posX6C;       // 6C
    float         posY70;       // 70
    std::uint8_t  unk74[0x14];  // 74
    std::uint16_t flags88;      // 88
};
static_assert(offsetof(Obj_e53010, owner10) == 0x10, "Obj_e53010::owner10 offset");
static_assert(offsetof(Obj_e53010, posX6C) == 0x6C, "Obj_e53010::posX6C offset");
static_assert(offsetof(Obj_e53010, posY70) == 0x70, "Obj_e53010::posY70 offset");
static_assert(offsetof(Obj_e53010, flags88) == 0x88, "Obj_e53010::flags88 offset");

double Round_15a9a6e(double value);  // external callee: 0x15a9a6e

void Functione53010(Obj_e53010* self, float x, float y);  // compared: 0xe53010
