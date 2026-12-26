// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd42770 GFxInputQueue::AddMouseButton
// CI hash: 0xd42770 ?AddMouseButton@GFxInputQueue@@QEAAXIAEBVGPointF@@E@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxInputQueue_d42770.h"

// Adds the state of a mouse's buttons; a known position replaces the move that was waiting.
void GFxInputQueue::AddMouseButton(std::uint32_t a_mouseIndex, const GPointF& a_position, std::uint8_t a_buttons)
{
    if (a_position.x != kNoPosition) {
        moveMask &= ~(1 << a_mouseIndex);
    }
    Entry* entry = AddEntry();
    entry->type = Entry::kMouse;
    entry->mouseIndex = static_cast<std::uint8_t>(a_mouseIndex);
    entry->position.x = a_position.x;
    entry->position.y = a_position.y;
    entry->unk0C = 0;
    entry->buttons = a_buttons;
    entry->flags = Entry::kButtonsChanged;
}
