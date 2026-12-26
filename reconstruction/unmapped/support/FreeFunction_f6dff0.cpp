// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xf6dff0
// 0xf6dff0 Functionf6dff0
#include "FreeFunction_f6dff0.h"

// Lazily allocates a state slot and advances its three active channel callbacks.
bool Functionf6dff0(float a_delta, State_f6dff0** a_state, std::uint32_t* a_count)
{
    if (*a_count == 0) {
        *a_state = new State_f6dff0[1];
        *a_count = 1;
    }

    State_f6dff0* const state = *a_state;
    std::uint8_t        changed = 0;

    for (std::size_t i = 0; i < 3; ++i) {
        std::uint64_t value = state->values30[i];
        std::uint32_t active = state->active14[i];
        if (active != 0) {
            const Callback_f6dff0 fn = g_callbacks_f6dff0[state->kind20[i]];
            if (fn(a_delta, &value, &active)) {
                changed = 1;
            }
            state->active14[i] = active;
            state->values30[i] = value;
            state->cleared48[i] = 0;
        }
    }

    return changed != 0;
}
