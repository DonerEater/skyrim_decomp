// Source exposure: mixed (this project's unit for 0x581740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x57f450 Menu_57f450::Advance
#include "Menu_57f450.h"

// Moves the movie on, updates what goes with it unless the menu is paused, and plays the sounds that wait.
void Menu_57f450::Advance(float a_seconds)
{
    if (movie) {
        AdvanceMovie116ee30(a_seconds);
        if (!isPaused) {
            UpdateSample15bb780(a_seconds);
            SetGamepad15bb500(g_inputManager3204b30->IsGamepadEnabled());
        }
    }
    UpdateOwned591050(object);
    if (g_vector3210e00.size() != 0) {
        for (std::uint32_t i = 0; i < g_vector3210e00.size(); ++i) {
            PlaySound(TextOf581740(g_vector3210e00[i]));
        }
        g_vector3210e00.clear();
    }
}
