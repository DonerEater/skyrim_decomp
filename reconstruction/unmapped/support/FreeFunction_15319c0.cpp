// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15319c0 Function15319c0
// Adapted bodies: none
#include "FreeFunction_15319c0.h"

// guess: runs alternating compute dispatch passes using two ping-pong resources.
void Function15319c0(DispatchState15319c0* a_state)
{
    Function100f850(&g_renderContext15319c0, 0, 0, 0);
    Function1010de0(true);

    for (std::uint32_t pass = 1; pass < a_state->passCount38; pass += 2) {
        g_dispatchParams15319c0.passIndex = pass;
        Function1010570(&g_renderContext15319c0, &g_dispatchParams15319c0, sizeof(DispatchParams15319c0));
        Function100f6e0(&g_renderContext15319c0, 0, a_state->resource70);
        Function100f7a0(&g_renderContext15319c0, 0, a_state->resource68);
        a_state->shader58->Dispatch(0, a_state->width30 >> 5, a_state->height34 >> 5, 1);
        Function100f720(&g_renderContext15319c0, 0, nullptr);
        Function1010de0(true);

        g_dispatchParams15319c0.passIndex = pass + 1;
        Function1010570(&g_renderContext15319c0, &g_dispatchParams15319c0, sizeof(DispatchParams15319c0));
        Function100f7a0(&g_renderContext15319c0, 0, a_state->resource70);
        Function100f6e0(&g_renderContext15319c0, 0, a_state->resource68);
        a_state->shader58->Dispatch(0, a_state->width30 >> 5, a_state->height34 >> 5, 1);
        Function100f720(&g_renderContext15319c0, 0, nullptr);
        Function1010de0(true);
    }

    Function100f660(&g_renderContext15319c0, 0, nullptr);
}
