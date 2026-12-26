// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuCursor, cursorPosX, cursorPosY, safeZoneX, safeZoneY, screenWidthX, screenWidthY, cursorSensitivity, unk20, unk24, defaultMouseSpeed, showCursorCount, InterfaceStrings, cursorMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCursorPos, unk00: GUESS(low)
// MouseMessageSource3210e30, Function1172c40, Function116eca0, g_mouseMessageSource3210e30, g_interfaceStrings21a05c8, HideSystemCursor, Clamp, kMouseMoveMessage, kMouse, kMenuMemoryContext, a_value, a_low, a_high, a_x, a_y: GUESS(low); the first two as in the merged unit skyrim/interface/MenuControls_95fb80.h
// Adapted bodies: none
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int a_show);

// The names of the menus. Only the member the function uses is named.
struct InterfaceStrings
{
    std::uint8_t  unk000[0xB8];  // 000
    BSFixedString cursorMenu;    // 0B8
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings cursorMenu offset");

class MouseMessageSource3210e30
{
public:
    void* Function1172c40(std::uint32_t a_kind, std::uint32_t a_device, float a_posX, float a_posY, float a_wheel, std::uint32_t a_extra);  // callee at 0x1172c40
};

void Function116eca0(const BSFixedString& a_menuName, void* a_message);  // callee at 0x116eca0

extern InterfaceStrings*          g_interfaceStrings21a05c8;    // rva: 0x21a05c8
extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;  // rva: 0x3210e30

// The cursor that menus use instead of that of the system.
class MenuCursor
{
public:
    void SetCursorPos(float a_x, float a_y);  // compared: 0x117a640

    // Takes the cursor of the system away, however often it was shown.
    void HideSystemCursor()
    {
        while (showCursorCount >= 0) {
            showCursorCount = ShowCursor(0);
        }
    }

    std::uint32_t unk00;              // 00
    float         cursorPosX;         // 04
    float         cursorPosY;         // 08
    float         safeZoneX;          // 0C
    float         safeZoneY;          // 10
    float         screenWidthX;       // 14
    float         screenWidthY;       // 18
    float         cursorSensitivity;  // 1C
    float         unk20;              // 20
    float         unk24;              // 24
    float         defaultMouseSpeed;  // 28
    std::int32_t  showCursorCount;    // 2C
};
static_assert(offsetof(MenuCursor, showCursorCount) == 0x2C, "MenuCursor showCursorCount offset");
