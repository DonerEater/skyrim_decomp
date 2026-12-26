// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu: EXE_RTTI STANDIN; the bases are left out; declared again because the merged headers of this menu neither type its movie as the class that the answer function takes nor declare this function
// MainMenu::Function95c2c0, MainMenu::unk00, a_signedIn: GUESS(low); the owner is a guess: the function lies among the functions of this menu and reads the movie where every menu keeps it
// uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNameSize, g_string197ba78: GUESS(low)
// BSWin32SystemUtility, GFxValue, GFxMovieView, FxResponseArgs, Function117a9d0: from skyrim/interface/ContentMenu_573e80.h and skyrim/interface/FxDelegateArgs_924f20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContentMenu_573e80.h"
#include "FxDelegateArgs_924f20.h"

extern const char g_string197ba78[];  // external: 0x197ba78

// The room for the name of the player's account.
constexpr std::uint32_t kNameSize = 0x100;

// The main menu; only the movie is named.
class MainMenu
{
public:
    void Function95c2c0(bool a_signedIn);  // compared: 0x95c2c0

    std::uint8_t  unk00[0x10];  // 00
    GFxMovieView* uiMovie;      // 10
};
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu::uiMovie offset");
