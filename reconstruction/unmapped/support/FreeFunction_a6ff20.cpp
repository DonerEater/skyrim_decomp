// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6ff20 Functiona6ff20
// Adapted bodies: none
#include "FreeFunction_a6ff20.h"

// Searches array118 for the first entry matching a_key by case-insensitive str08 and id00.
Entry_a6ff20* Functiona6ff20(Owner_a6ff20* a_self, Key_a6ff20 a_key)
{
    for (std::uint32_t i = 0u; i < a_self->array118.size00; ++i) {
        if (a_self->array118[i].Matches(a_key)) {
            return &a_self->array118[i];
        }
    }
    return nullptr;
}
