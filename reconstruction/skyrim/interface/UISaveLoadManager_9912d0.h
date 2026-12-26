// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// UISaveLoadManager_9912d0, Function9912d0, Value9912d0, number, Params9912d0, args, unk00, unk08, unk1C, unk30: GUESS(low) STANDIN
// SaveEntry9912d0, IsUnusable_614900, SaveList9912d0, data, size, SaveLoadManager9912d0, GetSaves_6239f0, g_saveLoadManager_3223e60: GUESS(low) STANDIN
// String9912d0, Set_eb11e0, text, MessageData9912d0, name, kind, Factory9912d0, Create_62e6a0, g_factory_3258b70, g_string_3258b38: GUESS(low) STANDIN
// MessageQueue9912d0, AddMessage_1b47f0, g_queue_21a05c0, Names9912d0, menu, g_names_31e0140, ShowMessage_9625f0, g_text_20ac3f8, g_button_20abc78: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Value9912d0
{
    std::uint8_t unk00[0x10];
    double number;  // 10
};
static_assert(0x18 == sizeof(Value9912d0), "value size");

struct Params9912d0
{
    std::uint8_t unk00[0x28];
    Value9912d0* args;  // 28
};
static_assert(0x28 == offsetof(Params9912d0, args), "argument offset");

struct SaveEntry9912d0
{
    bool IsUnusable_614900();
};

struct SaveList9912d0
{
    SaveEntry9912d0** data;
    std::uint64_t unk08;
    std::uint32_t size;  // 10
};

struct SaveLoadManager9912d0
{
    SaveList9912d0* GetSaves_6239f0();
};

extern SaveLoadManager9912d0* g_saveLoadManager_3223e60;

struct String9912d0
{
    String9912d0& Set_eb11e0(const String9912d0& other);

    const char* text;
};

struct MessageData9912d0
{
    std::uint8_t unk00[0x18];
    String9912d0 name;  // 18
    std::uint32_t kind;  // 20
};
static_assert(0x20 == offsetof(MessageData9912d0, kind), "kind offset");

struct Factory9912d0
{
    MessageData9912d0* Create_62e6a0();
};

extern Factory9912d0 g_factory_3258b70;
extern String9912d0 g_string_3258b38;

struct MessageQueue9912d0
{
    void AddMessage_1b47f0(const String9912d0& menu, std::uint32_t type, MessageData9912d0* data);
};

extern MessageQueue9912d0* g_queue_21a05c0;

struct Names9912d0
{
    std::uint8_t unk00[0x48];
    String9912d0 menu;  // 48
};

extern Names9912d0* g_names_31e0140;

void ShowMessage_9625f0(const char* text, void* callback, void* context, std::uint32_t unk1C, std::uint32_t priority, const char* button, const char* unk30);
extern const char* g_text_20ac3f8;
extern const char* g_button_20abc78;

struct UISaveLoadManager_9912d0
{
    void Function9912d0(const Params9912d0& params);  // compared: 0x9912d0
};
