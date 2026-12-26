// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the destructor follows the merged SideBar::~SideBar in unmapped/support/SideBar_134c00.cpp, and the class follows skyrim/interface/Options_1606c50.h of pull request 4082 at 94f73a4b0a, same contributor, CC0-1.0; the members are those of the merged skyrim/interface/Options.h and UI_page.h
// SPDX-License-Identifier: CC0-1.0
// Options, UI_page, UI_Manager: EXE_RTTI STANDIN; declared again for the reason given at UI_page
// Options::~Options: CRASHLOGGER_PDB(59818@2026.10.24); listed there for the deleting destructor at 0x1378c0
// bar, manager, buttons, unk80, missingCheck, unkA8, unkC0: GUESS(low); as in the merged Options.h and UI_page.h, which have no unkC0
// Free5e6ae0, a_ptr: GUESS(low); as in the merged unmapped/support/SideBar_134c00.h
// UI_element, UI_Button3, UI_bottomBar: from skyrim/interface/UI_element.h, UI_Button3.h and UI_bottomBar.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_Button3.h"
#include "UI_bottomBar.h"

// Presumably empties the element that the page holds.
extern void Free5e6ae0(void* a_ptr);  // callee at 0x15e6ae0

class UI_Manager;

// One page of the menu. Declared again, and Options with it: the merged UI_page.h declares a destructor of its own for the page, while
// the image goes from the members of the options page straight to the destructor of UI_element, 0x15e7980.
class UI_page : public UI_element
{
public:
    UI_bottomBar* bar;      // 58
    UI_Manager*   manager;  // 60
};
static_assert(sizeof(UI_page) == 0x68, "UI_page size");

// Guess from the name alone: the options page of the menu.
class Options : public UI_page
{
public:
    ~Options() override;  // compared: 0x16053c0

    std::vector<UI_Button3*> buttons;       // 68
    std::uint8_t             unk80[0x20];   // 80
    UI_Button3*              missingCheck;  // A0
    std::vector<UI_element*> unkA8;         // A8
    std::uint64_t            unkC0;         // C0
};
static_assert(offsetof(Options, buttons) == 0x68, "Options::buttons offset");
static_assert(offsetof(Options, missingCheck) == 0xA0, "Options::missingCheck offset");
static_assert(offsetof(Options, unkA8) == 0xA8, "Options::unkA8 offset");
static_assert(sizeof(Options) == 0xC8, "Options size");
