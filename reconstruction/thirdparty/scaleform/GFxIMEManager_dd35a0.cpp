// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdd35a0 GFxIMEManager::GFxIMEManager
// 0xdd5250 GFxIMEManager::IsTextFieldFocused
// CI hash: 0xdd35a0 ??0GFxIMEManager@@QEAA@XZ
// CI hash: 0xdd5250 ?IsTextFieldFocused@GFxIMEManager@@QEAA_NPEAVGFxASCharacter@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxIMEManager_dd35a0.h"

// Starts without a movie to edit; the file of the window's movie has a fixed name at first.
GFxIMEManager::GFxIMEManager() :
    GFxState(StateType::kIMEManager),
    m_activeMovieHolder(new ActiveMovieHolder),
    unk20(3)
{
}

// Whether the given character is the text field that the first controller writes to.
bool GFxIMEManager::IsTextFieldFocused(GFxASCharacter* a_character)
{
    GFxMovieRoot* root = m_activeMovieHolder->movie;
    if (root) {
        GPtr<GFxASCharacter> focused = root->GetFocusedCharacter(0);
        return focused && focused->GetObjectType() == GFxCharacter::kTextField &&
               static_cast<GFxEditTextCharacter*>(focused.get())->Unk_65() && focused.get() == a_character;
    }
    return false;
}
