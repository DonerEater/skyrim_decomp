// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResourceKey, interface_, data: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

struct ResourceKey
{
    ResourceKey();                                             // callee at 0xd06980
    ResourceKey(const void* a_interface, GRefCountImpl* a_data);  // callee at 0xd06930
    ResourceKey& operator=(const ResourceKey& a_other);        // callee at 0xd06f30

    void*          interface_;  // 00
    GRefCountImpl* data;        // 08
};
