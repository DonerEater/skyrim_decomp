// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x991430 UISaveLoadManager_991430::HandleCall
// Adapted bodies: none.
#include "UISaveLoadManager_991430.h"

// Zero asks for a new game; any other number picks a save entry, counting from one.
void UISaveLoadManager_991430::HandleCall(const CallParams_991430& a_params)
{
    const double choice = a_params.args[0].number;
    if (choice == 0.0) {
        g_saveLoadManager_3223e60->Function_6227f0(kNewGame, 0, nullptr);
    } else {
        LoadEntry(static_cast<std::uint32_t>(choice - 1.0));
    }
}
