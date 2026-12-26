// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names labelled in the header were taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_a_o2.cpp:465
// ControlMap, ControlMap::textEntryCount, MenuCursor, MenuCursor::cursorPosX, MenuCursor::cursorPosY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// MouseMessageSource3210e30, MouseMessageSource3210e30::Function1172c40, g_mouseMessageSource3210e30, g_menuCursor3210e38, Function116eca0, a_kind, a_posX, a_posY, a_wheel, a_extra, a_device, a_menuName, a_message: GUESS(low); as in the merged unit skyrim/controls/ClickHandler_960d30.h
// BSGFxEventBuffer::GetCharEvent (MouseMessageSource3210e30::GetCharEvent here), charCode, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class keeps the name of the merged unit here
// g_controlMap31a5690, g_inputDeviceManager3204b30: GUESS(low); as in the merged units for these addresses
// ControlMap::unk000, MenuCursor::unk00, kMouseMoveMessage, message, posX, posY: GUESS(low)
// MenuControls, InterfaceStrings, kMenuMemoryContext: from skyrim/interface/MenuControls_99bbf0.h; InputEvent, CharEvent: from skyrim/controls/InputEvent_95fb80.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/controls/InputEvent_95fb80.h"
#include "skyrim/interface/MenuControls_99bbf0.h"

// Partial view: only the number of open text fields is read.
class ControlMap
{
public:
    std::uint64_t unk000[37];     // 000
    std::uint8_t  textEntryCount;  // 128
};
static_assert(offsetof(ControlMap, textEntryCount) == 0x128, "ControlMap::textEntryCount offset");

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // compared callee: 0xcf9840
};

class MenuCursor
{
public:
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x8, "MenuCursor::cursorPosY offset");

// Makes the input messages the menus receive.
class MouseMessageSource3210e30
{
public:
    void* GetCharEvent(std::uint32_t charCode, std::uint8_t flags);  // callee at 0x1172bf0
    void* Function1172c40(std::uint32_t a_kind, std::uint32_t a_device, float a_posX, float a_posY, float a_wheel, std::uint32_t a_extra);  // compared callee: 0x1172c40
};

void Function116eca0(const BSFixedString& a_menuName, void* a_message);  // compared callee: 0x116eca0

extern ControlMap*                g_controlMap31a5690;          // rva: 0x31a5690
extern BSInputDeviceManager*      g_inputDeviceManager3204b30;  // rva: 0x3204b30
extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;  // rva: 0x3210e30
extern MenuCursor*                g_menuCursor3210e38;          // rva: 0x3210e38

constexpr std::uint32_t kMouseMoveMessage = 1;  // the kind of message a mouse move makes
