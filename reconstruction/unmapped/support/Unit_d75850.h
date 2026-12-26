// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_d75850, Unit_d75850, Functiond758e0, Functiond76530, Functiond75850, items, count, a_ctx, a_list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unit_d75850;

// Stand-in item processed in transactional order.
class Item_d75850
{
public:
    bool Functiond758e0(void* a_ctx, Unit_d75850* a_list);
    void Functiond76530(void* a_ctx, Unit_d75850* a_list);
};

// Stand-in list of item pointers with a 32-bit element count.
class Unit_d75850
{
public:
    bool Functiond75850(void* a_ctx);

    Item_d75850** items;  // 00
    std::uint32_t count;  // 08
};
static_assert(offsetof(Unit_d75850, items) == 0x00, "items offset");
static_assert(offsetof(Unit_d75850, count) == 0x08, "count offset");
