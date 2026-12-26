// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the argument list comes from skyrim/interface/FreeFunction_991670.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu: EXE_RTTI STANDIN
// TESDataHandler, IMenu, IMenu::uiMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MainMenu::Function95ab80, IMenu::unk08, IMenu::unk18, g_target3258220, g_dataHandler219ded8, g_confirmText20ae8a0, g_confirmText20ae3d8, kMethodName197bad8, args: GUESS(low); the function that builds the menu, at 0x957e10, stores it in the global
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/FreeFunction_991670.h"
#include "unmapped/support/FreeFunction_1bfa00.h"

// A partial view; the merged callee at 0x1bfa00 types the data handler by the members it reads.
class TESDataHandler : public Owner_1bfa00
{
};

// Declared again: a partial view for this file's movie pointer type.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;         // 08
    GPtr<GFxMovieView> uiMovie;  // 10
    std::uint8_t unk18[0x18];    // 18
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// A partial view: the menu's own members are left out.
class MainMenu : public IMenu
{
public:
    static void Function95ab80();  // compared: 0x95ab80
};

extern MainMenu* g_target3258220;             // 0x3258220
extern TESDataHandler* g_dataHandler219ded8;  // 0x219ded8
extern const char* g_confirmText20ae8a0;      // 0x20ae8a0
extern const char* g_confirmText20ae3d8;      // 0x20ae3d8
extern const char kMethodName197bad8[];       // 0x197bad8
