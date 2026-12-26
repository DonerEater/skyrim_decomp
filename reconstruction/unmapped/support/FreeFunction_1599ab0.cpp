// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599ab0 Function1599ab0
// Adapted bodies: none
#include "FreeFunction_1599ab0.h"

#include <cstddef>

// guess: Releases both string arrays on the state object between virtual teardown hooks and tail-calls cleanup.
void Function1599ab0(State1599ab0* a_self)
{
    a_self->Slot03();
    a_self->first.Clear();
    a_self->second.Clear();
    a_self->Slot02();
    Callee159a6c0();
}
