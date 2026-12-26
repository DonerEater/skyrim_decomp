// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd36330 GFxASCharacter_d36330::Unload
// Adapted bodies: none.
#include "GFxASCharacter_d36330.h"

// Marks the character unloading, drops it as the movie's focus, runs the base unload and
// clears the weak reference that points back at it.
void GFxASCharacter_d36330::Unload()
{
    stateFlags |= kUnloading;
    MovieRoot_d36330* root = GetMovieRoot();
    Function_d36b90(root);
    if (root->focused == this) {
        root->focused = nullptr;
    }
    GFxCharacter_d36330::OnUnload();
    root->ResetFocus_d50680(this);
    if (weakProxy) {
        weakProxy->object = nullptr;
    }
}
