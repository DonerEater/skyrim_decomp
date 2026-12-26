// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13933d0 Function13933d0
// Adapted bodies: none
#include "FreeFunction_13933d0.h"

// Applies a change that adds one value and removes none.
void Function13933d0(Settings13933d0* a_settings, std::uint16_t a_group, std::uint16_t a_key, std::uint16_t a_value)
{
    a_settings->Apply(Change13933d0(a_group, a_key, a_value));
}
