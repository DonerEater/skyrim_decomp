// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x7b06a0 PlayerControls_7b06a0::DampenTurn
// Adapted bodies: none.
#include "PlayerControls_7b06a0.h"
#include <cfloat>
#include <cmath>

// Scale down a turn that opposes the current angle: cancel it past the outer limit and fade it between the limits.
void PlayerControls_7b06a0::DampenTurn()
{
    Update_7aeba0(&turn);
    float angle = Reader_74a350(g_unk_3230778);
    if (angle == FLT_MAX) {
        return;
    }
    const bool matching = g_unk_31a5478->currentState == g_unk_31a5478->stateB8;
    const float inner = (matching ? g_unk_20b8670 : g_unk_20b8688) * 0.017453292f;
    const float outer = (matching ? g_unk_20b86a0 : g_unk_20b86b8) * 0.017453292f;
    if ((angle > 0.0f && turn < 0.0f) || (angle < 0.0f && turn > 0.0f)) {
        angle = fabsf(angle);
        if (angle > outer) {
            turn = 0.0f;
        } else if (angle > inner) {
            float scale = 0.0f;
            if (inner != outer) {
                scale = 1.0f - (angle - inner) / (outer - inner);
            }
            turn = g_unk_20b86d0 * scale * turn;
        }
    }
}
