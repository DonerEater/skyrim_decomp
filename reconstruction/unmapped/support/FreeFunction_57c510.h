// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function57c510, Platform_57c510, State_57c510, MenuNames_57c510, MenuQueue_57c510, OtherObj_57c510: GUESS(low) STANDIN
// g_platform31e0138, g_flag3204d09, g_flag3204d0b, g_flag3204d0c, g_flag3204d0d, g_state3204da0: GUESS(low) STANDIN
// g_callback3204dd0, g_other20bb348, g_queue21a05c0, g_names21a05c8, Callback57d050, Call60f890: GUESS(low) STANDIN
// Tail57d2a0, Call575e30, Tail57bcb0, Tail57d510, Check992430, Tail57c1b0, AddMessage1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Platform_57c510
{
    bool        Check1253800(bool a_flag);
    std::size_t Add1253d20(std::function<void()> a_callback);

    std::uint64_t unk00;  // 00
};

struct State_57c510
{
    std::uint64_t unk00;  // 00
};

struct OtherObj_57c510;
struct MenuQueue_57c510;

struct MenuNames_57c510
{
    std::uint8_t  unk00[0x1A0];  // 000
    std::uint64_t menu1A0;       // 1A0
};
static_assert(offsetof(MenuNames_57c510, menu1A0) == 0x1A0, "MenuNames_57c510::menu1A0 offset");

extern Platform_57c510*  g_platform31e0138;
extern bool              g_flag3204d09;
extern bool              g_flag3204d0b;
extern bool              g_flag3204d0c;
extern bool              g_flag3204d0d;
extern State_57c510      g_state3204da0;
extern void (*g_callback3204dd0)(std::uint32_t a_code);
extern OtherObj_57c510*  g_other20bb348;
extern MenuQueue_57c510* g_queue21a05c0;
extern MenuNames_57c510* g_names21a05c8;

void Callback57d050();
void Call60f890();
void Tail57d2a0(std::uint32_t a_code);
void Call575e30(State_57c510* a_state, bool a_flag);
void Tail57bcb0(std::uint32_t a_code);
void Tail57d510(OtherObj_57c510* a_obj);
bool Check992430(std::uint32_t a_code);
void Tail57c1b0(std::uint32_t a_code);
void AddMessage1b47f0(MenuQueue_57c510* a_queue, const std::uint64_t* a_name, std::uint32_t a_type, void* a_data);

void Function57c510(void* a_context, std::uint32_t a_code);  // compared: 0x57c510
