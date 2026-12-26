// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf380 Ownerdbf380::Functiondbf380
// CI hash: 0xdbf380 ?Functiondbf380@Ownerdbf380@@QEBA_NII@Z
// Adapted bodies: none
#include "Ownerdbf380_dbf380.h"

// Asks one keyboard of the movie about a key; a keyboard that does not exist answers false.
bool Ownerdbf380::Functiondbf380(std::uint32_t a_keyNumber, std::uint32_t a_keyboardIndex) const
{
    const GFxKeyboardState* const keyboard = movieRoot->GetKeyboardState(a_keyboardIndex);
    if (keyboard) {
        return keyboard->Functionded420(a_keyNumber);
    }
    return false;
}
