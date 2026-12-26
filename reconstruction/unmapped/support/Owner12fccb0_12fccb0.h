// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_12fe1a0 (0x12fe1a0, CC0-1.0); the owner that holds the state is new.
// SPDX-License-Identifier: CC0-1.0
// Owner12fccb0, Function12fccb0, Slot00, unk08: GUESS(low) STANDIN; a partial view, the class and its other virtual slots are unknown
// state, data, release: GUESS(low)
// State_12fe1a0, Data_12fe1a0, Listener_12fe1a0, Reset_12fe1a0, Detach_12fe1a0, Finish_12fe1a0: from unmapped/support/FreeFunction_12fe1a0.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_12fe1a0.h"

// guess: an object with virtual functions that works on a shared state.
class Owner12fccb0
{
public:
    virtual void Slot00();

    // Shuts the state down: resets two parts of its data, releases the data, sets the ready flag and tells the listener.
    void Function12fccb0();  // compared: 0x12fccb0

    State_12fe1a0* unk08;  // 08
};
static_assert(offsetof(Owner12fccb0, unk08) == 0x08, "Owner12fccb0::unk08 offset");
static_assert(offsetof(State_12fe1a0, data) == 0x1A70, "State_12fe1a0::data offset");
