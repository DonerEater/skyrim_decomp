// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42a910 Function42a910
// Adapted bodies: none
#include "FreeFunction_42a910.h"

// Deletes all owned table items and frees the hash table backing storage.
// noexcept: destructor unwind state terminates on throw
void Function42a910(Table_42a910* a_self) noexcept
{
    a_self->ClearItems();
    a_self->ClearAndFree();
}
