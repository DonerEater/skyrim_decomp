// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: adapted from 0x130b9e0 (unmapped/support/Callable130b9e0), whose templates it uses; the capture type and the two release functions are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Capture130bdb0, unk00, handles: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>

#include "../leaves/VirtualTail130f130.h"
#include "Callable130b9e0.h"

// What one kind of callback keeps for its call: a plain pointer and two shared references.
struct Capture130bdb0
{
    void* unk00;                // 00
    SharedPair130b9e0 handles;  // 08
};
static_assert(offsetof(Capture130bdb0, handles) == 0x08, "Capture130bdb0::handles offset");
static_assert(sizeof(Callable130b9e0<Capture130bdb0>) == 0x38, "Callable130b9e0<Capture130bdb0> size");

extern template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130bdb0, VirtualTail130f130, &VirtualTail130f130::Dispatch,
    &ConditionalCallAt130b860>(Capture130bdb0&& a_capture, void* a_buffer, std::size_t a_size);  // compared: 0x130bdb0
