// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShowNotification, SubtitleManager::CreateHUDSubtitleMessage, UIMessageQueue, UIMessageQueue::AddMessage, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtitleManager: EXE_RTTI
// UI, UI::uiTimer, InterfaceStrings, InterfaceStrings::hudMenu, Setting, Setting::Data, Setting::Data::b, Setting::Data::f, Setting::data, Setting::name, Setting::GetBool, UI_MESSAGE_TYPE, kUpdate, kNotification: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDSubtitleMessage, BSFixedString: STANDIN GUESS(low)
// UITimer, UITimer::unk00, UITimer::timeMs, UI::unk000, InterfaceStrings::unk00, Setting::vtable, RecentNotification, RecentNotification::key, RecentNotification::time, HashPointerce2240, g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_bShowHUDMessages20bc2c0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The interface timer kept inside the menu manager; only its millisecond clock is read here.
struct UITimer
{
    std::uint8_t unk00[0x20];
    // 20
    std::uint32_t timeMs;
};

class UI
{
public:
    std::uint8_t unk000[0x180];
    // 180
    UITimer uiTimer;
};
static_assert(offsetof(UI, uiTimer) == 0x180, "the interface timer sits at 0x180");

struct BSFixedString
{
    const char* data;
};

struct InterfaceStrings
{
    std::uint8_t unk00[0xA0];
    // A0
    BSFixedString hudMenu;
};
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "the HUD menu name sits at 0xA0");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
};

class HUDSubtitleMessage;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& menuName, UI_MESSAGE_TYPE type, HUDSubtitleMessage* data);
};

class SubtitleManager
{
public:
    static HUDSubtitleMessage* CreateHUDSubtitleMessage(std::uint32_t kind, const char* subtitleText);
};

namespace HUDData
{
    // The HUD message kind that shows a corner notification.
    constexpr std::uint32_t kNotification = 1;
}

// An INI setting object; this unit reads only its value as a bool.
class Setting
{
public:
    union Data
    {
        bool b;
        float f;
    };

    void* vtable;
    // 08
    Data data;
    const char* name;

    // The setting's value read as a bool.
    bool GetBool() const { return data.b; }
};

// Hashes the bits of a pointer key into a CRC32 value.
void HashPointerce2240(std::uint32_t* result, const char* key, std::uint32_t seed);

// Plays the sound descriptor named by its editor ID.
void PlaySound(const char* editorID);

extern UI* g_ui219e5c0;
extern UIMessageQueue* g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;
extern Setting g_bShowHUDMessages20bc2c0;

// One remembered notification: the hash of its text pointer and when it was shown.
struct RecentNotification
{
    RecentNotification() : key(0), time(0) {}

    std::uint32_t key;
    std::uint32_t time;
};

// Shows text as a HUD notification and plays a sound; when skipIfRecent is set, a text shown
// in the last five seconds is not shown again.
void ShowNotification(const char* text, const char* soundName, bool skipIfRecent);
