// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::uiMovie, GFxMovieView, MenuEventHandler, MenuEventHandler::CanProcess, MenuEventHandler::ProcessButton, InputEvent, ButtonEvent, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. NG lists ProcessButton at slot 05, CrashLogger PDB 59818@2026.10.24 at slot 07
// IMenu::unk08, IMenu::unk18, MenuEventHandler::unk0C, Slot02 to Slot06: GUESS(low)
// BSIntrusiveRefCounted: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"

class ButtonEvent;
class GFxMovieView;
class InputEvent;

// A menu. Its base and the slots after the destructor are left out.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;   // 10
    std::uint64_t unk18[3];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Handles one kind of input. The count of the base is at 08.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();                       // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;  // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual bool ProcessButton(ButtonEvent* a_event);  // 07

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");
