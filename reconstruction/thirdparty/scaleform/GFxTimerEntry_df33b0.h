// Source exposure: mixed (the pinned image listing; through ResourceKey_d7ef90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxLinkedObject, unk10, GFxTimerEntry, target, key, id: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "ResourceKey_d7ef90.h"

class GFxLinkedObject : public GRefCountNTSImpl
{
public:
    GFxLinkedObject() : unk10(0) {}
    ~GFxLinkedObject() override;

    std::uint64_t unk10;  // 10
};
class GFxTimerEntry : public GFxLinkedObject
{
public:
    GFxTimerEntry(GRefCountNTSImpl* a_target, std::uint32_t a_id);
    ~GFxTimerEntry() override;

    GPtr<GRefCountNTSImpl> target;  // 18
    ResourceKey            key;     // 20
    std::uint32_t          id;      // 30
};
