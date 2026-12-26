// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionab5990, HolderAb5990, unknown00, field0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HolderAb5990
{
    std::uint8_t unknown00[0x0C];
    std::uint32_t field0C;
};
static_assert(offsetof(HolderAb5990, field0C) == 0x0C, "HolderAb5990::field0C offset");

std::uint32_t Functionab5990(const HolderAb5990* a_object);
