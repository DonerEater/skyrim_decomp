// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_bf9e60, Item_bf9e60, PendingState_bf9e60, FlushPending, Step, unk00, counts, items, count, a_state, a_steps: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Item_bf9e60
{
public:
    void Step(std::int32_t a_steps);
};

struct PendingState_bf9e60
{
    std::uint8_t  unk00[0x36];  // 00
    std::uint16_t counts[5];    // 36
};
static_assert(offsetof(PendingState_bf9e60, counts) == 0x36, "counts offset");

// Stand-in controller view for flushing pending per-item step counts.
class HavokObj_bf9e60
{
public:
    void FlushPending(PendingState_bf9e60* a_state);

    std::uint8_t unk00[0xA0];  // 00
    Item_bf9e60* items[5];     // A0
    std::int32_t count;        // C8
};
static_assert(offsetof(HavokObj_bf9e60, items) == 0xA0, "items offset");
static_assert(offsetof(HavokObj_bf9e60, count) == 0xC8, "count offset");
