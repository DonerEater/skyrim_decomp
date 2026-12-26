// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c2400 Function12c2400
// Adapted bodies: none
#include "FreeFunction_12c2400.h"

/// Record a subtask completion, mark its key done, and invoke the callback once all keys finish.
void Function12c2400(State_12c2400* state, std::uint32_t status, std::uint64_t key, const Payload_12c2400* payload)
{
    if (status == 0)
    {
        CopyPayload_12c2400(&state->payload68, payload);
        state->status40 = 0;
    }
    else if (state->status40 == 0x99 && status != 0x2B && status != 0x2C && status != 0x99)
    {
        state->status40 = status;
    }

    for (std::uint32_t i = 0; i < state->count60; ++i)
    {
        if (key == state->keys50[i])
        {
            state->keys50[i] = ~0ULL;
            break;
        }
    }

    for (std::uint32_t i = 0; i < state->count60; ++i)
    {
        if (state->keys50[i] != 0 && state->keys50[i] != ~0ULL)
        {
            return;
        }
    }

    state->callback00(state->status40, state->token48, state->payload68);
}
