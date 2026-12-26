// Source exposure: mixed (community declarations; the pinned image listing). Includes bsinput/BSWin32GamerProfile_d02b10.h and through it unmapped/leaves/ReturnLeaf1599440.h, skyrim_shared/forms/TESFile_1cc400.h, BGSSaveLoadManager_624a30.h, FreeFunction_6003c0.h, FreeFunction_611be0.h, FreeFunction_a68ac0.h and FxResponseArgs_97da30.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x95b5e0 MainMenu::Function95b5e0
// MainMenu, MainMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that this function belongs to it is our reading of the text it sends
// MainMenu::Function95b5e0, MainMenu::unk08: GUESS(low)
// g_state3223e10, g_target21a36f8, g_setting20bb360: GUESS(low)
// kText_17f5d58, kText_197ba60: GUESS(low); the pattern that is added to the folder of the saved games, and the name of the movie function that is called
// BSWin32SystemUtility, FindClose, FindFirstFileA, Functiona68ac0, Function611be0, FxDelegate, FxResponseArgs, g_saveSuffix, GetSaveStorageService, GetServiceState6003c0, GFxMovieView, GFxValue, ReturnLeaf1599440, ServiceState6003c0, State_611be0, strcat_s, Target_a68ac0, WIN32_FIND_DATAA, Add, Function1598ef0, GetBasePath, Invoke, kNone, kReady: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/BSWin32GamerProfile_d02b10.h"
#include "../../skyrim_shared/forms/TESFile_1cc400.h"
#include "BGSSaveLoadManager_624a30.h"
#include "FreeFunction_6003c0.h"
#include "FreeFunction_611be0.h"
#include "FreeFunction_a68ac0.h"
#include "FxResponseArgs_97da30.h"

// The object that the fifth entry asks.
extern State_611be0* g_state3223e10;
// The object that the entry for the online services asks.
extern Target_a68ac0* g_target21a36f8;
// A setting that is passed on as it is.
extern bool g_setting20bb360;

// Guess from its use: the pattern for the names of the saved games, put between their folder and g_saveSuffix.
extern const char kText_17f5d58[];
// The movie function that takes these values.
extern const char kText_197ba60[];

// The class name and uiMovie come from the community headers. What the menu is for is a guess from that name: the menu
// that the game starts with.
class MainMenu
{
public:
    virtual ~MainMenu();  // declared only

    void Function95b5e0();  // compared: 0x95b5e0

    std::uint64_t unk08;    // 08
    GFxMovieView* uiMovie;  // 10
};
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu::uiMovie offset");
