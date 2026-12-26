// Source exposure: mixed (community declarations through the shared header bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x960e50 DirectionHandler_960e50::ProcessButton
// Adapted bodies: none.
#include "DirectionHandler_960e50.h"

namespace
{
    constexpr std::uint32_t kNoKey = 0;
    constexpr std::uint32_t kKeyLeft = 0x25;
    constexpr std::uint32_t kKeyUp = 0x26;
    constexpr std::uint32_t kKeyRight = 0x27;
    constexpr std::uint32_t kKeyDown = 0x28;
    constexpr std::uint32_t kNone = 0;
    constexpr std::uint32_t kPressed = 5;
    constexpr std::uint32_t kReleased = 6;
}

// Whether two pooled strings are the same string.
inline bool SameName(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

// Turns a movement button into an arrow key press, repeat or release for the menu.
bool DirectionHandler_960e50::ProcessButton(ButtonEvent_960e50* a_event)
{
    bool handled = false;
    if (!unk29) {
        std::uint32_t state = kNone;
        std::uint32_t key;
        if (SameName(a_event->QUserEvent(), g_userEvents32048d0->forward)) {
            key = kKeyUp;
        } else if (SameName(a_event->QUserEvent(), g_userEvents32048d0->back)) {
            key = kKeyDown;
        } else if (SameName(a_event->QUserEvent(), g_userEvents32048d0->strafeLeft)) {
            key = kKeyLeft;
        } else {
            key = SameName(a_event->QUserEvent(), g_userEvents32048d0->strafeRight) ? kKeyRight : kNoKey;
        }
        if (a_event->Pressed()) {
            state = kPressed;
            nextRepeat = menuKeyRepeatLong;
            currentRepeatCount = 0;
        } else if (a_event->Repeating() && repeatEnabled) {
            if (Function9623d0(a_event->heldDownSecs)) {
                state = kPressed;
            }
        } else if (a_event->Released()) {
            state = kReleased;
        }
        Function961f70(state, key);
        handled = true;
    }
    unk2A = true;
    return handled;
}
