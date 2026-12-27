// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SleepWaitMenu_9752a0, SleepWaitMenu_9752a0::OnConfirm, SleepWaitMenu_9752a0::unk00, SleepWaitMenu_9752a0::unk30, SleepWaitMenu_9752a0::unk34, SleepWaitMenu_9752a0::unk50, SleepWaitMenu_9752a0::unk51: GUESS(low) STANDIN
// Args_9752a0, Args_9752a0::unk00, Args_9752a0::menu, Args_9752a0::unk20, Args_9752a0::values, Value_9752a0, Value_9752a0::unk00, Value_9752a0::number: GUESS(low) STANDIN
// Strings_9752a0, Strings_9752a0::unk000, Strings_9752a0::unk138, Strings_9752a0::unk140, Strings_9752a0::unk1f8, String_9752a0, String_9752a0::data: GUESS(low) STANDIN
// Owner_21a05c0, Owner_21a05c0::IsShown_116e0d0, Owner_3230778, Owner_3230778::Begin_741370, Owner_3230778::Begin_7414c0, Helper_98dd00, g_unk_21a05c0, g_unk_21a05c8, g_unk_3230778, g_unk_20bb900: GUESS(low) STANDIN
// PlaySound_9920a0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

// An interned string handle.
struct String_9752a0
{
    const char* data;  // 00
};

// A table of interned strings; only the two this function reads are shown.
struct Strings_9752a0
{
    std::uint8_t unk000[0x138];  // 000
    String_9752a0 unk138;  // 138
    std::uint8_t unk140[0xB8];  // 140
    String_9752a0 unk1f8;  // 1F8
};

struct Owner_21a05c0
{
    bool IsShown_116e0d0(const String_9752a0* a_name, std::uint32_t a_mode);
};

struct Owner_3230778
{
    void Begin_741370(std::uint32_t a_count);
    void Begin_7414c0(std::uint32_t a_count);
};

extern Owner_21a05c0* g_unk_21a05c0;
extern Strings_9752a0* g_unk_21a05c8;
extern Owner_3230778* g_unk_3230778;
extern float g_unk_20bb900;  // a float the program keeps in writable data

void PlaySound_9920a0(const char* a_sound);
void Helper_98dd00(bool a_arg1, bool a_arg2, float a_arg3, bool a_arg4, float a_arg5);

// One argument value passed from the interface script.
struct Value_9752a0
{
    std::uint8_t unk00[0x10];  // 00
    double number;  // 10
};

struct SleepWaitMenu_9752a0;

// The arguments of an interface callback.
struct Args_9752a0
{
    std::uint8_t unk00[0x18];  // 00
    SleepWaitMenu_9752a0* menu;  // 18
    std::uint8_t unk20[0x8];  // 20
    const Value_9752a0* values;  // 28
};

// A partial view of the menu the callback belongs to.
struct SleepWaitMenu_9752a0
{
    static void OnConfirm(const Args_9752a0& a_args);

    std::uint8_t unk00[0x30];  // 00
    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x1C];  // 34
    bool unk50;  // 50
    bool unk51;  // 51
};
