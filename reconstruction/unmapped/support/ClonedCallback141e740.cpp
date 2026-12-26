// Source exposure: mixed (this project's unit for 0x141b3c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x141e740 ClonedCallback141e740::Clone
#include "ClonedCallback141e740.h"

// Copies the capture and binds the copy.
bnet::UniquePtr<bnet::BaseCallback> ClonedCallback141e740::Clone(void* a_storage, std::size_t a_capacity) const
{
    return Bind_141c480(Capture141e740(capture), a_storage, a_capacity);
}
