// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the ContentMenu stand-in follows skyrim/interface/ContentMenu_572d50.h of pull request 4687 at bab1302e4c (same contributor, MIT); names as labelled below
// Adapted bodies: none; only declarations were taken from that unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/ContentMenu_91f70.h has only the constructor and the destructor
// ContentMenu::Function5736c0, ContentMenu::unk08, ContentMenu::unk68, a_newAccount: GUESS(low); the owner is a guess: the function reads the script value at 0x68, which the constructor at 0x56fac0 sets, and its callers pass the menu object
// Platform31e0138: GUESS(low) STANDIN; declared again because the merged unmapped/support/FreeFunction_6003c0.h lacks these two functions
// Platform31e0138::Function1253660, Platform31e0138::Function1253a80, a_callback: GUESS(low); the merged unmapped/support/FreeFunction_1253660.h has the first as a free function and unmapped/support/Obj1253a80.h the second on a class of its own
// BSPlatform::BNetResult: EXE_RTTI; named only
// INISettingCollection: EXE_RTTI
// g_platform31e0138, g_setting20b4248, g_string18eed18, g_string18eed30, g_string18eed48: GUESS(low)
// GFxValue, SettingT: from skyrim/interface/GFxValue_5736c0.h and bsmain/SettingT.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bsmain/SettingT.h"
#include "skyrim/interface/GFxValue_5736c0.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// The online services; only the functions called here are declared.
class Platform31e0138
{
public:
    bool          Function1253660() const;  // compared callee: 0x1253660; presumably tells whether news are shown by default
    std::uint64_t Function1253a80(std::function<void(BSPlatform::BNetResult, std::uint64_t)> a_callback);  // compared callee: 0x1253a80
};

extern Platform31e0138*               g_platform31e0138;  // data at 0x31e0138
extern SettingT<INISettingCollection> g_setting20b4248;   // data at 0x20b4248; a setting with a text
extern const char                     g_string18eed18[];  // external: 0x18eed18
extern const char                     g_string18eed30[];  // external: 0x18eed30
extern const char                     g_string18eed48[];  // external: 0x18eed48

// The menu that shows downloadable content; only the members the compared code uses are named.
class ContentMenu
{
public:
    virtual ~ContentMenu();  // 00

    void Function5736c0(bool a_newAccount);  // compared: 0x5736c0

    std::uint8_t unk08[0x60];  // 08
    GFxValue     unk68;        // 68
};
static_assert(offsetof(ContentMenu, unk68) == 0x68, "ContentMenu::unk68 offset");
