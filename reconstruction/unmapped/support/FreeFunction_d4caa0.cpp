// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd4caa0 Functiond4caa0
// Adapted bodies: none
// Functiond4caa0, Entry_d4caa0, Ring_d4caa0: GUESS(low) STANDIN
#include "FreeFunction_d4caa0.h"

// Returns a pointer to the last entry in the 100-element ring buffer, or nullptr if empty.
Entry_d4caa0* Functiond4caa0(Ring_d4caa0* self)
{
    std::uint64_t count = self->count_7d8;
    if (count == 0u) {
        return nullptr;
    }
    std::uint64_t pos = count + self->head_7d0;
    std::uint64_t idx = (pos - 1u >= 100u) ? (pos - 101u) : (pos - 1u);
    return &self->entries_00[idx];
}
