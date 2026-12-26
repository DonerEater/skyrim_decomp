// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TerrainNode_9a0a40, Terrain_9a0a40, WorldData_9a0a40, World_9a0a40, Player_9a0a40, GameState_9a0a40, UpdateArgs_9a0a40: STANDIN GUESS(low)
// Clear_519810, SetVisible_516e40, Update_5170f0, Apply_9a0fe0, GetTerrain_30db20, GetParent_30e090, GetData_311640, Apply_9a0e60, GetCurrentWorld_9a08d0, Enable_5115e0, SendUpdate_14ecb20, g_player_9a0a40, g_activeTerrain_9a0a40, g_flag_9a0a40, g_gameState_9a0a40, g_param_9a0a40, Function9a0a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TerrainNode_9a0a40
{
    void Clear_519810(bool a_flag);  // external: 0x519810
};

struct Terrain_9a0a40
{
    void SetVisible_516e40(bool a_visible, bool a_flag);  // external: 0x516e40
    void Update_5170f0(const std::uint32_t& a_flags);     // external: 0x5170f0

    std::uint8_t        unk00[0x10];
    TerrainNode_9a0a40* node10;  // 10
};
static_assert(offsetof(Terrain_9a0a40, node10) == 0x10, "Terrain_9a0a40::node10 offset");

struct WorldData_9a0a40
{
    void Apply_9a0fe0(void* const& a_param);  // external: 0x9a0fe0
};

struct World_9a0a40
{
    Terrain_9a0a40*   GetTerrain_30db20();  // external: 0x30db20
    World_9a0a40*     GetParent_30e090();   // external: 0x30e090
    WorldData_9a0a40* GetData_311640();     // external: 0x311640
};

struct Player_9a0a40
{
    std::uint8_t  unk00[0x638];
    World_9a0a40* world638;  // 638
};
static_assert(offsetof(Player_9a0a40, world638) == 0x638, "Player_9a0a40::world638 offset");

struct GameState_9a0a40
{
    void Apply_9a0e60(const bool& a_enabled, bool a_flag);  // external: 0x9a0e60

    std::uint8_t  unk00[0x148];
    World_9a0a40* world148;  // 148
};
static_assert(offsetof(GameState_9a0a40, world148) == 0x148, "GameState_9a0a40::world148 offset");

struct UpdateArgs_9a0a40
{
    std::int32_t field00;  // 00
    std::int32_t field04;  // 04
    std::int32_t field08;  // 08
    std::int32_t field0C;  // 0C
};
static_assert(sizeof(UpdateArgs_9a0a40) == 0x10, "UpdateArgs_9a0a40 size");

World_9a0a40* GetCurrentWorld_9a08d0();                           // external: 0x9a08d0
void          Enable_5115e0(bool a_enable);                       // external: 0x5115e0
void          SendUpdate_14ecb20(const UpdateArgs_9a0a40& a_ev);  // external: 0x14ecb20

extern Player_9a0a40*    g_player_9a0a40;         // external: 0x3230778
extern Terrain_9a0a40*   g_activeTerrain_9a0a40;  // external: 0x3203348
extern bool              g_flag_9a0a40;           // external: 0x3258d20
extern GameState_9a0a40* g_gameState_9a0a40;      // external: 0x32303b8
extern void*             g_param_9a0a40;          // external: 0x3203538

void Function9a0a40();  // compared: 0x9a0a40
