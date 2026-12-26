// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x41ed80 Function41ed80
// Adapted bodies: none
// Function41ed80, Inner_41ed80, State_41ed80, g_defaultScale_41ed80: GUESS(low) STANDIN
#include "FreeFunction_41ed80.h"

// Computes the scaled product from state->inner->baseValue (or g_defaultScale_41ed80) when bit 1 of flags is set, else 0.0f * scaleA * scaleB.
float Function41ed80(void* unused, const State_41ed80* state) {
    (void)unused;
    float base = 0.0f;
    if ((state->flags & 2u) != 0u) {
        if (state->inner != nullptr) {
            return state->inner->baseValue * state->scaleA * state->scaleB;
        }
        base = g_defaultScale_41ed80;
    }
    return base * state->scaleA * state->scaleB;
}
