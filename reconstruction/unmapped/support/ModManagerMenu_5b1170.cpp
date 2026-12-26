// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5b1170 ModManagerMenu_5b1170::ProcessThumbstick
// CI hash: 0x5b1170 ?ProcessThumbstick@ModManagerMenu_5b1170@@UEAA_NPEAVThumbstickEvent5b1170@@@Z
#include "ModManagerMenu_5b1170.h"

// guess: hands the movement of the right stick to the menu's script.
bool ModManagerMenu_5b1170::ProcessThumbstick(ThumbstickEvent5b1170* a_event)
{
    GFxValue arguments[2];
    SetNumber(arguments[0], a_event->x);
    SetNumber(arguments[1], a_event->y);
    view->Invoke(g_rightStickMethod18f4c38, nullptr, arguments, 2);
    return true;
}
