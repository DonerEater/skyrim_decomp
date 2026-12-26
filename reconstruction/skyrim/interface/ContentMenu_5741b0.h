// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/ContentMenu_91f70.h has only the constructor and the destructor
// ContentMenu::Function5741b0, ContentMenu::Function570270, ContentMenu::Function570330, a_loaded, a_textureName, a_content, a_arg1, a_text: GUESS(low); the owner is a guess: the objects that reach these functions have the script values of the constructor at the same offsets; the merged unmapped/support/Obj570270.h has 0x570270 on a class made from its address
// ContentMenu::unk08, ContentMenu::unk50, ContentMenu::unk68: GUESS(low)
// ImageLoadState, kLoading, kLoaded: GUESS(low); only the values are known
// g_string18eef18, g_string18eef28, g_string18eeed8, g_string18eeef0, g_string18eef00: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_9a8880.h"

extern const char g_string18eef18[];  // external: 0x18eef18
extern const char g_string18eef28[];  // external: 0x18eef28
extern const char g_string18eeed8[];  // external: 0x18eeed8
extern const char g_string18eeef0[];  // external: 0x18eeef0
extern const char g_string18eef00[];  // external: 0x18eef00

// The menu that shows downloadable content; only the members the compared code uses are named.
class ContentMenu
{
public:
    // The load state of one image as the scripts keep it.
    enum ImageLoadState : std::uint32_t
    {
        kLoading = 0,
        kLoaded = 2
    };

    virtual ~ContentMenu();  // 00

    void Function570270(std::uint32_t a_arg1);    // callee at 0x570270
    void Function570330(const char* a_text);      // callee at 0x570330
    void Function5741b0(bool a_loaded, const char* a_textureName, const GFxValue& a_content);  // compared: 0x5741b0

    std::uint8_t unk08[0x48];  // 08
    GFxValue     unk50;        // 50
    GFxValue     unk68;        // 68
};
static_assert(offsetof(ContentMenu, unk50) == 0x50, "ContentMenu::unk50 offset");
static_assert(offsetof(ContentMenu, unk68) == 0x68, "ContentMenu::unk68 offset");
