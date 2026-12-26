// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuName_57c650, MenuNames_57c650, UIQueue_57c650, Session_57c650, HookFn_57c650, g_ready_57c650, g_seenZero_57c650, g_hasPending_57c650, g_flag71_57c650, g_hook_57c650, g_uiQueue_57c650, g_menuNames_57c650, g_session_57c650, OnReady_57b9c0, Callback_57c510, PostCallback_60f560, CloseAll_95b410, CheckStatus_992430, HandleStatusTrue_57c1b0, HandleStatusFalse_57bcb0, Function57c650, AddMessage, IsActive, data, unk000, menu1A0, menu1A8, unk00, a_name, a_type, a_data, a_cb, a_arg, a_status: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct MenuName_57c650
{
    const char* data;  // 00
};
static_assert(sizeof(MenuName_57c650) == 0x08, "MenuName_57c650 size");

struct MenuNames_57c650
{
    std::uint64_t   unk000[52];  // 000
    MenuName_57c650 menu1A0;     // 1A0
    MenuName_57c650 menu1A8;     // 1A8
};
static_assert(offsetof(MenuNames_57c650, menu1A0) == 0x1A0, "MenuNames_57c650::menu1A0 offset");
static_assert(offsetof(MenuNames_57c650, menu1A8) == 0x1A8, "MenuNames_57c650::menu1A8 offset");

struct UIQueue_57c650
{
    void AddMessage(const MenuName_57c650& a_name, std::uint32_t a_type,
                    void* a_data);  // external: 0x1b47f0

    std::uint64_t unk00;  // 00
};

struct Session_57c650
{
    bool IsActive();  // external: 0x1252f90

    std::uint64_t unk00;  // 00
};

using HookFn_57c650 = void (*)(std::uint32_t);

extern bool              g_ready_57c650;      // external: 0x3204d08
extern bool              g_seenZero_57c650;   // external: 0x3204d0a
extern bool              g_hasPending_57c650; // external: 0x3204d0b
extern bool              g_flag71_57c650;     // external: 0x3204d0d
extern HookFn_57c650     g_hook_57c650;       // external: 0x3204dd0
extern UIQueue_57c650*   g_uiQueue_57c650;    // external: 0x21a05c0
extern MenuNames_57c650* g_menuNames_57c650;  // external: 0x21a05c8
extern Session_57c650*   g_session_57c650;    // external: 0x31e0138

void OnReady_57b9c0();                                          // external: 0x57b9c0
void Callback_57c510();                                         // external: 0x57c510
void PostCallback_60f560(std::function<void()> a_cb, int a_arg);  // external: 0x60f560
void CloseAll_95b410();                                         // external: 0x95b410
bool CheckStatus_992430(std::uint32_t a_status);                // external: 0x992430
void HandleStatusTrue_57c1b0(std::uint32_t a_status);           // external: 0x57c1b0
void HandleStatusFalse_57bcb0(std::uint32_t a_status);          // external: 0x57bcb0

void Function57c650(std::uint32_t a_status);  // compared: 0x57c650
