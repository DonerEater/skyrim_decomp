// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: adapted from 0x130b9e0 (unmapped/support/Callable130b9e0), whose templates it uses; the capture type and the two release functions are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Capture130bf80, unk00, handles: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>

#include "../leaves/VirtualTail130f140.h"
#include "Callable130b9e0.h"

// What one kind of callback keeps for its call: a plain pointer and two shared references.
struct Capture130bf80
{
    void* unk00;                // 00
    SharedPair130b9e0 handles;  // 08
};
static_assert(offsetof(Capture130bf80, handles) == 0x08, "Capture130bf80::handles offset");
static_assert(sizeof(Callable130b9e0<Capture130bf80>) == 0x38, "Callable130b9e0<Capture130bf80> size");

extern template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130bf80, VirtualTail130f140, &VirtualTail130f140::Dispatch,
    &ConditionalCallAt130b8a0>(Capture130bf80&& a_capture, void* a_buffer, std::size_t a_size);  // compared: 0x130bf80
