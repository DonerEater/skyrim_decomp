// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x9502f0 LockpickingMenu_9502f0::Function9502f0
// Adapted bodies: none.
#include "LockpickingMenu_9502f0.h"

#include <cmath>

// While the input moves, a first move sets a strength from how far the two positions are apart and plays a sound;
// every move is passed on scaled. When the input stops, the sound and the other effect stop.
void LockpickingMenu_9502f0::Function9502f0(float a_delta)
{
    if (a_delta != 0.0f) {
        if (!unk11E) {
            const float distance = std::fabs(unkDC - unk10C);
            const float inner = unk110 * 0.5f;
            if (distance <= inner) {
                unkE4 = g_unk_20bafe0;
            } else if (distance <= unk114 + inner) {
                unkE4 = (1.0f - (distance - inner) / unk114) * g_unk_20bafe0;
            } else {
                unkE4 = 0.0f;
            }
            Helper_9920a0(g_str_1979c40);
        }
        Function94ffd0(std::fabs(a_delta) * g_unk_20bafc8 * g_unk_327560c);
        unk11E = true;
    } else {
        unk100.Functioncc96a0();
        Helper_cee410(g_unk_20baf5c, 0.0f);
        unk11E = false;
    }
}
