// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script types come from skyrim/interface/ContainerMenu_911cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadingMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x94b5b0, is slot 1 of this class
// root, currentLocation, unk50, unk51, loadScreens, unk70, BGSLocation, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadingMenu::loadScreen: CRASHLOGGER_PDB(59818@2026.10.24); the community header calls it unk78
// TESLoadScreen, TESLoadScreen::Function3416b0: GUESS(low) STANDIN; declared again because the merged skyrim_shared/world/TESLoadScreen_3416b0.h declares it without a result, but this caller uses one
// LoadScreenArray, LoadScreenArray::GetData, LoadScreenArray::operator[], a_index: GUESS(low) STANDIN
// LoadingMenu::Function94b8a0, Function1b53a0, a_limit, g_flag20baf28, menu, response, pick: GUESS(low)
// BSTArrayHeap, BSTArrayEraseOrdered3: from unmapped/wrappers/BSTArrayEraseOrdered3.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ContainerMenu_911cb0.h"
#include "unmapped/wrappers/BSTArrayEraseOrdered3.h"

class BGSLocation;

// One loading screen of the game data.
class TESLoadScreen
{
public:
    const char* Function3416b0();  // callee at 0x3416b0; presumably the text that the screen shows
};

// The array the merged removal helper works on, with its elements typed.
class LoadScreenArray : public BSTArrayHeap
{
public:
    // The elements.
    TESLoadScreen** GetData() const { return static_cast<TESLoadScreen**>(data); }

    // One element.
    TESLoadScreen*& operator[](std::uint32_t a_index) { return GetData()[a_index]; }
};
static_assert(sizeof(LoadScreenArray) == 0x18, "LoadScreenArray size");

std::uint32_t Function1b53a0(std::uint32_t a_limit);  // callee at 0x1b53a0; presumably a random number below the limit

extern bool g_flag20baf28;  // 0x20baf28; the value of a game setting

// Declared again: none of the merged headers of this class has a list with element access.
class LoadingMenu : public IMenu
{
public:
    static void Function94b8a0(const FxDelegateArgs& a_params);  // compared: 0x94b8a0

    GFxValue root;                 // 30
    BGSLocation* currentLocation;  // 48
    bool unk50;                    // 50
    bool unk51;                    // 51
    LoadScreenArray loadScreens;   // 58
    std::uint32_t unk70;           // 70
    TESLoadScreen* loadScreen;     // 78
};
static_assert(offsetof(LoadingMenu, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(LoadingMenu, loadScreens) == 0x58, "loadScreens offset");
static_assert(offsetof(LoadingMenu, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(LoadingMenu, loadScreen) == 0x78, "loadScreen offset");
static_assert(sizeof(LoadingMenu) == 0x80, "LoadingMenu size");
