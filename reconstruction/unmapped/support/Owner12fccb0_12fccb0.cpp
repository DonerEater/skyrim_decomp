// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_12fe1a0 (0x12fe1a0, CC0-1.0); the owner that holds the state is new.
// SPDX-License-Identifier: CC0-1.0
// 0x12fccb0 Owner12fccb0::Function12fccb0
// Adapted bodies: Function12fe1a0 (unmapped/support/FreeFunction_12fe1a0.cpp, CC0-1.0).
#include "Owner12fccb0_12fccb0.h"

// Resets both parts of the data, releases the data, then sets the ready flag and tells the listener when there is one.
void Owner12fccb0::Function12fccb0()
{
    State_12fe1a0* state = unk08;
    Data_12fe1a0* data = state->data;
    Reset_12fe1a0(data->first);
    Reset_12fe1a0(data->second);
    auto release = Detach_12fe1a0(state);
    Finish_12fe1a0(release);
    // Other threads read the flag, so it is set with an atomic exchange.
    _InterlockedExchange8(&state->ready, 1);
    if (state->listener) {
        state->listener->notify();
    }
}
