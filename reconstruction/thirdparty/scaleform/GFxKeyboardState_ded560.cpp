// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xded560 GFxKeyboardState_ded560::Reset
// Adapted bodies: none
#include "GFxKeyboardState_ded560.h"

// Forgets all keys.
void GFxKeyboardState_ded560::Reset()
{
    keyQueue.Clear();
    std::memset(keymap, 0, sizeof(keymap));
    std::memset(toggled, 0, sizeof(toggled));
}
