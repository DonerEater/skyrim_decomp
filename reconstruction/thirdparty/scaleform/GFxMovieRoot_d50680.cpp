// Source exposure: mixed (CrashLogger PDB names and layouts; CommonLibSSE-NG declarations labelled below and through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the controller mask repeats the merged thirdparty/scaleform/GFxMovieRoot_d48170, and the counting follows the merged thirdparty/scaleform/GFxEditTextCharacter_d90520.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd50680 GFxMovieRoot::ResetFocusForCharacter
// CI hash: 0xd50680 ?ResetFocusForCharacter@GFxMovieRoot@@QEAAXPEAVCharacterd50680@@@Z
// Adapted bodies: GetControllerMaskByFocusGroup from the merged GFxMovieRoot_d48170.cpp (CC0-1.0); Characterd50680::AddRef and OwnedRefd50680::~OwnedRefd50680 follow GRefCountNTSImpl::AddRef and GPtr::~GPtr in the merged GFxEditTextCharacter_d90520.h (MIT).
#include "GFxMovieRoot_d50680.h"

// Takes the keyboard focus away in every focus group whose last focused character is a_character, then forgets that character.
void GFxMovieRoot::ResetFocusForCharacter(Characterd50680* a_character)
{
    for (std::uint32_t i = 0; i < focusGroupCount; ++i) {
        GFxFocusGroupDescr& group = focusGroups[i];
        if (OwnedRefd50680(group.lastFocused.Lock()).held == a_character) {
            // Keeps the character alive until its focus is gone.
            const OwnedRefd50680 character(group.lastFocused.Lock());
            if (character.held) {
                std::uint32_t controllerMask = GetControllerMaskByFocusGroup(i);
                const std::uint32_t controllers = GetControllerCount();
                // NOTE: original steps through the mask but does not test its bits, so controllers of other groups are included
                for (std::uint32_t controller = 0; controllerMask != 0 && controller < controllers; ++controller, controllerMask >>= 1) {
                    TransferKeyboardFocus(nullptr, controller);
                }
            }
            group.lastFocused.Reset();
        }
    }
}
