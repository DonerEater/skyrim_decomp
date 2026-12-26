// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UiMgr_99f790, UiMgr_99f790::IsOpen, Strings_99f790, Strings_99f790::unk00, Strings_99f790::mapName110, Player_99f790, Player_99f790::Update, Vec3_99f790, Vec3_99f790::x, Vec3_99f790::y, Vec3_99f790::z, MapMenu_99f790, MapMenu_99f790::unk00, MapMenu_99f790::flag3045C, MapMenu_99f790::unk3045D, MapMenu_99f790::flag3045E, MapMenu_99f790::unk3045F, MapMenu_99f790::flag3058C, MapMenu_99f790::SetCoords, MapMenu_99f790::Finish, Context_99f790, Context_99f790::unk00, Context_99f790::menu10, Context_99f790::x18, Context_99f790::y1C, g_uiMgr_99f790, g_strings_99f790, g_player_99f790, g_srcPos_99f790, g_dstPos_99f790, Function99f790, a_name, a_x, a_y, a_flag, a_code, a_this, a_mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Strings_99f790
{
    std::uint8_t unk00[0x110];  // 000
    std::uint64_t mapName110;   // 110
};
static_assert(offsetof(Strings_99f790, mapName110) == 0x110, "Strings_99f790::mapName110 offset");

struct UiMgr_99f790
{
    bool IsOpen(const std::uint64_t* a_name);
};

struct Player_99f790
{
    void Update();
};

struct Vec3_99f790
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct MapMenu_99f790
{
    std::uint8_t unk00[0x3045C];      // 00000
    bool         flag3045C;           // 3045C
    std::uint8_t unk3045D;            // 3045D
    bool         flag3045E;           // 3045E
    std::uint8_t unk3045F[0x12D];     // 3045F
    bool         flag3058C;           // 3058C

    void SetCoords(float a_x, float a_y);
    void Finish(bool a_flag, std::uint32_t a_code);
};
static_assert(offsetof(MapMenu_99f790, flag3045C) == 0x3045C, "MapMenu_99f790::flag3045C offset");
static_assert(offsetof(MapMenu_99f790, flag3045E) == 0x3045E, "MapMenu_99f790::flag3045E offset");
static_assert(offsetof(MapMenu_99f790, flag3058C) == 0x3058C, "MapMenu_99f790::flag3058C offset");

struct Context_99f790
{
    std::uint8_t    unk00[0x10];  // 00
    MapMenu_99f790* menu10;       // 10
    float           x18;          // 18
    float           y1C;          // 1C
};
static_assert(offsetof(Context_99f790, menu10) == 0x10, "Context_99f790::menu10 offset");
static_assert(offsetof(Context_99f790, x18) == 0x18, "Context_99f790::x18 offset");
static_assert(offsetof(Context_99f790, y1C) == 0x1C, "Context_99f790::y1C offset");

extern UiMgr_99f790*   g_uiMgr_99f790;
extern Strings_99f790* g_strings_99f790;
extern Player_99f790*  g_player_99f790;
extern Vec3_99f790     g_srcPos_99f790;
extern Vec3_99f790     g_dstPos_99f790;

void Function99f790(Context_99f790* a_this, std::uint8_t a_mode);  // compared: 0x99f790
