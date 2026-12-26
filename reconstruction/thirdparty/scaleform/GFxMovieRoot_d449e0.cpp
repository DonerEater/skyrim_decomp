// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd449e0 GFxMovieRoot_d449e0::AttachDisplayCallback
// Adapted bodies: none.
#include "GFxMovieRoot_d449e0.h"

// Finds the display object at the given path and gives it the callback; returns whether one was found.
bool GFxMovieRoot_d449e0::AttachDisplayCallback(const char* a_path, void (*a_callback)(void*), void* a_userData)
{
    if (!unk58) {
        return false;
    }
    Environment_d449e0* environment = unk58->Slot1C();
    Value_d449e0 value;
    if (environment->Function_d27e80(String_d449e0(environment->unkF0.unk00->unk4F8->Function_d09c80(a_path)), &value,
                                     nullptr, nullptr, nullptr, 0)) {
        if (Character_d449e0* character = value.Function_d0dda0(environment)) {
            character->Slot44(a_callback, a_userData);
            return true;
        }
    }
    return false;
}
