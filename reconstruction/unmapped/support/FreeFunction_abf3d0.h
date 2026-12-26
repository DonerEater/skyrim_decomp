// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionabf3d0, HolderAbf3d0, unknown00, field0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HolderAbf3d0
{
    std::uint8_t unknown00[0x0C];
    std::uint32_t field0C;
};
static_assert(offsetof(HolderAbf3d0, field0C) == 0x0C, "HolderAbf3d0::field0C offset");

std::uint32_t Functionabf3d0(const HolderAbf3d0* a_object);
