// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Setting192240, SettingNode192240, INISettingCollection_192240: GUESS(low) STANDIN
// GetName, name, unk08, a_setting, setting, next, a_size, a_memory, IsEmpty, PushFront, node, Functionfc22c0, a_format, AddSetting, unk008, settings, context, g_duplicateSettingFormat17ed910: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class Setting192240
{
public:
    virtual ~Setting192240();  // 00

    const char* GetName() const { return name; }

    std::uint64_t unk08;  // 08
    const char* name;     // 10
};

// guess: a list whose first node is part of its owner.
struct SettingNode192240
{
    explicit SettingNode192240(Setting192240* a_setting) :
        setting(a_setting),
        next(nullptr)
    {
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory, std::size_t a_size);

    bool IsEmpty() const { return !next && !setting; }
    void PushFront(Setting192240* a_setting)
    {
        if (a_setting) {
            if (setting) {
                SettingNode192240* const node = new SettingNode192240(setting);
                node->next = next;
                next = node;
            }
            setting = a_setting;
        }
    }

    Setting192240* setting;   // 00
    SettingNode192240* next;  // 08
};

void Functionfc22c0(const char* a_format, ...);

extern const char g_duplicateSettingFormat17ed910[];  // data at 0x17ed910; guess: the message for a name that is already in the list

class INISettingCollection_192240
{
public:
    virtual ~INISettingCollection_192240();             // 00
    virtual void AddSetting(Setting192240* a_setting);  // 01

    std::uint8_t unk008[0x110];  // 008
    SettingNode192240 settings;  // 118
};
