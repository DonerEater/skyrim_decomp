// Source exposure: mixed (this project's unit for 0x12c0f10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15e49d0 Function15e49d0
// CI hash: 0x15e49d0 ?Function15e49d0@@YA?AVCommandPointer15e49d0@@IV?$function@$$A6AXXZ@std@@I@Z
#include "FreeFunction_15e49d0.h"

// guess: makes a command.
CommandPointer15e49d0 Function15e49d0(std::uint32_t a_kind, std::function<void()> a_callback, std::uint32_t a_unk3)
{
    CommandBlock12af60* const block = new CommandBlock12af60(a_kind, a_callback, a_unk3);
    return CommandPointer15e49d0(block);
}
