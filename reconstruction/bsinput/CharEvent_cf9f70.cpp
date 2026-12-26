// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcf9f70 CharEvent::CharEvent
// CI hash: 0xcf9f70 ??0CharEvent@@QEAA@XZ
// 0xcfb120 CharEvent::Functioncfb120
// Adapted bodies: none
#include "CharEvent_cf9f70.h"

// Creates a character event with no device, no next event and key code 0.
CharEvent::CharEvent()
    : keycode(0)
{
    eventType = INPUT_EVENT_TYPE::kChar;
}

// Marks the event as coming from the keyboard and stores the key code.
void CharEvent::Functioncfb120(std::uint32_t a_keycode)
{
    device = kKeyboard;
    keycode = a_keycode;
}
