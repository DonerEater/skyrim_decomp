// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Point_807fd0, Point_807fd0::Point_807fd0, Point_807fd0::operator=, Point_807fd0::operator==, Point_807fd0::x, Point_807fd0::y, Point_807fd0::z, Node_807fd0, Node_807fd0::unk00, Node_807fd0::worldPosA0, Ref_807fd0, Get3D_807fd0, Source_807fd0, Source_807fd0::GetPosition, Player_807fd0, Player_807fd0::unk000, Player_807fd0::heightOffset908, Owner_807fd0, Owner_807fd0::GetAnchor, Owner_807fd0::unk00, Owner_807fd0::source30, Owner_807fd0::unk38, Owner_807fd0::refA8, g_unsetPoint_807fd0, g_player_807fd0, a_ref, a_x, a_y, a_z, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_807fd0
{
    Point_807fd0() = default;
    Point_807fd0(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }
    Point_807fd0(const Point_807fd0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    Point_807fd0& operator=(const Point_807fd0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    bool operator==(Point_807fd0 a_other) const
    {
        return x == a_other.x && y == a_other.y && z == a_other.z;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(Point_807fd0) == 0xC, "Point_807fd0 size");

struct Node_807fd0
{
    std::uint8_t unk00[0xA0];  // 00
    Point_807fd0 worldPosA0;   // A0
};
static_assert(offsetof(Node_807fd0, worldPosA0) == 0xA0, "Node_807fd0::worldPosA0 offset");

struct Ref_807fd0;

Node_807fd0* Get3D_807fd0(Ref_807fd0* a_ref);

struct Source_807fd0
{
    Point_807fd0 GetPosition() const;
};

struct Player_807fd0
{
    std::uint8_t unk000[0x908];   // 000
    float        heightOffset908;  // 908
};
static_assert(offsetof(Player_807fd0, heightOffset908) == 0x908, "Player_807fd0::heightOffset908 offset");

struct Owner_807fd0
{
    Point_807fd0 GetAnchor() const;  // compared: 0x807fd0

    std::uint8_t   unk00[0x30];  // 00
    Source_807fd0* source30;     // 30
    std::uint8_t   unk38[0x70];  // 38
    Ref_807fd0*    refA8;        // A8
};
static_assert(offsetof(Owner_807fd0, source30) == 0x30, "Owner_807fd0::source30 offset");
static_assert(offsetof(Owner_807fd0, refA8) == 0xA8, "Owner_807fd0::refA8 offset");

extern const Point_807fd0 g_unsetPoint_807fd0;
extern Player_807fd0*     g_player_807fd0;
