// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KinectMenu, IMenu, KinectStateChangeData, IUIMessageData: EXE_RTTI STANDIN; the function is called from a member of KinectMenu
// IMenu::uiMovie, KinectMenu::root, KinectStateChangeData::unk18, BSFixedString, BSFixedString::c_str: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceStrings, uiMenuOK, uiMenuCancel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); eight bytes further here than in that header
// Helper9920a0, a_tag, KinectMenu::Function5b8770, a_change: GUESS(low)
// KinectState, kNormal, kDisabled, kNoisy, kDisabledToo, kTooQuiet, kTooLoud, kTooSlow, kTooFast, kNotUnderstood, kCommandDone, kCommandFailed, kShoutStart, kShoutEnd, KinectStateChangeData::state, command, shouting: GUESS(low)
// IUIMessageData::unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one word here instead of three smaller members
// BSFixedString::poolEntry, IMenu::unk08, IMenu::unk18, KinectMenu::sink30, InterfaceStrings::unk000, g_interfaceStrings21a05c8: GUESS(low)
// g_string18f4e68, g_string18f4e78, g_string18f4e88, g_string18f4e98, g_string18f4ea8, g_string18f4eb8, g_string18f4ec8, g_string18f4ed8, g_string18f4ef0, g_string18f4f08, g_string18f4f18: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_9a8880.h"

class GFxMovieView;

extern const char g_string18f4e68[];  // 0x18f4e68
extern const char g_string18f4e78[];  // 0x18f4e78
extern const char g_string18f4e88[];  // 0x18f4e88
extern const char g_string18f4e98[];  // 0x18f4e98
extern const char g_string18f4ea8[];  // 0x18f4ea8
extern const char g_string18f4eb8[];  // 0x18f4eb8
extern const char g_string18f4ec8[];  // 0x18f4ec8
extern const char g_string18f4ed8[];  // 0x18f4ed8
extern const char g_string18f4ef0[];  // 0x18f4ef0
extern const char g_string18f4f08[];  // 0x18f4f08
extern const char g_string18f4f18[];  // 0x18f4f18

// A pooled text.
struct BSFixedString
{
    // The text.
    const char* c_str() const { return poolEntry; }

    const char* poolEntry;  // 00
};

// The pooled names the interface uses. Declared again: the merged headers do not name these two.
struct InterfaceStrings
{
    std::uint8_t  unk000[0x1F8];  // 000
    BSFixedString uiMenuOK;       // 1F8
    BSFixedString uiMenuCancel;   // 200
};
static_assert(offsetof(InterfaceStrings, uiMenuOK) == 0x1F8, "InterfaceStrings::uiMenuOK offset");
static_assert(offsetof(InterfaceStrings, uiMenuCancel) == 0x200, "InterfaceStrings::uiMenuCancel offset");

extern InterfaceStrings* g_interfaceStrings21a05c8;  // 0x21a05c8

void Helper9920a0(const char* a_tag);  // callee at 0x9920a0; presumably plays the sound of this name

// What the voice recognition reports; the names are guesses from the script methods that are called for them.
enum class KinectState : std::int32_t
{
    kNormal = 0,
    kDisabled = 1,
    kNoisy = 2,
    kDisabledToo = 3,
    kTooQuiet = 4,
    kTooLoud = 5,
    kTooSlow = 6,
    kTooFast = 7,
    kNotUnderstood = 8,
    kCommandDone = 9,
    kCommandFailed = 10,
    kShoutStart = 11,
    kShoutEnd = 12
};

// What a message to a menu carries.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// A report of the voice recognition. Declared again: the merged bsinput/KinectStateChangeData_98d960.h keeps the state
// as plain storage.
class KinectStateChangeData : public IUIMessageData
{
public:
    KinectState   state;  // 10
    BSFixedString unk18;  // 18; the recognised command
};
static_assert(offsetof(KinectStateChangeData, state) == 0x10, "KinectStateChangeData::state offset");
static_assert(sizeof(KinectStateChangeData) == 0x20, "KinectStateChangeData size");

// The base of the menus.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;        // 08
    GFxMovieView* uiMovie;      // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// The menu that shows the state of the voice recognition. Declared again with its base: no
// merged header of this class declares the function.
class KinectMenu : public IMenu
{
public:
    void Function5b8770(const KinectStateChangeData* a_change);  // compared: 0x5b8770

    void*    sink30;  // 30; the event sink base
    GFxValue root;    // 38
};
static_assert(offsetof(KinectMenu, uiMovie) == 0x10, "KinectMenu::uiMovie offset");
static_assert(offsetof(KinectMenu, root) == 0x38, "KinectMenu::root offset");
static_assert(sizeof(KinectMenu) == 0x50, "KinectMenu size");
