// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd2c8d0 Functiond2c8d0
// Adapted bodies: none
#include "FreeFunction_d2c8d0.h"

// Removes a_count values.
void Functiond2c8d0(ValueStack_d2c8d0* a_stack, std::uint32_t a_count)
{
    for (std::uint32_t i = a_count; i > 0; --i) {
        a_stack->Pop();
    }
}
