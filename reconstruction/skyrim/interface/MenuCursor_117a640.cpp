// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x117a640 MenuCursor::SetCursorPos
// Adapted bodies: none
#include "MenuCursor_117a640.h"

// Limits a value to a range.
inline float Clamp(float a_value, float a_low, float a_high)
{
    if (a_value > a_high) {
        return a_high;
    }
    return a_low > a_value ? a_low : a_value;
}

// Moves the cursor inside the safe part of the screen and tells the menu that draws it.
void MenuCursor::SetCursorPos(float a_x, float a_y)
{
    constexpr std::uint32_t kMenuMemoryContext = 0x46;
    constexpr std::uint32_t kMouseMoveMessage = 1;
    constexpr std::uint32_t kMouse = 0;

    AutoMemContext context(kMenuMemoryContext);
    cursorPosX = Clamp(a_x, safeZoneX, screenWidthX);
    cursorPosY = Clamp(a_y, safeZoneY, screenWidthY);
    InterfaceStrings* const strings = g_interfaceStrings21a05c8;
    Function116eca0(strings->cursorMenu, g_mouseMessageSource3210e30->Function1172c40(kMouseMoveMessage, kMouse, cursorPosX, cursorPosY, 0.0f, 0));
    HideSystemCursor();
}
