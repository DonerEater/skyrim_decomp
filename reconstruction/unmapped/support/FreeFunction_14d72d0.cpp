// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14d72d0 Builder_14d72d0::Builder_14d72d0
#include "FreeFunction_14d72d0.h"

// Obtains the thread scrap heap from the lazy-initialized global pool.
static inline void* AcquireScrapHeap_14d72d0()
{
    if (g_poolState_14d72d0 != 2) {
        InitPool_14d72d0(&g_pool_14d72d0, &g_poolState_14d72d0);
    }
    return GetScrapHeap_14d72d0(&g_pool_14d72d0, 0);
}

// Initializes the builder scrap buffer, copies all entries from a_items, and appends each entry from a_extras.
Builder_14d72d0::Builder_14d72d0(const ItemArray_14d72d0& a_items, const ItemArray_14d72d0& a_extras)
    : scrapHeap00(AcquireScrapHeap_14d72d0())
    , capacity08(a_items.count10)
    , unk0C(0)
    , unk10(0)
    , unk14(0)
    , buf18(static_cast<std::size_t>(a_items.count10) * sizeof(Item_14d72d0), 8)
    , begin20(buf18.data00)
    , write28(buf18.data00)
    , head30(nullptr)
    , tail38(nullptr)
    , tailPtr40(&head30)
{
    for (std::uint32_t i = 0; i < a_items.count10; ++i) {
        const Item_14d72d0* const data = a_items.data00;
        const Item_14d72d0&       src = data[i];
        Item_14d72d0* const       dst = write28;
        dst->field00 = src.field00;
        dst->field04 = src.field04;
        dst->field08 = src.field08;
        ++write28;
    }
    for (std::uint32_t i = 0; i < a_extras.count10; ++i) {
        const Item_14d72d0* const data = a_extras.data00;
        AddExtra_14d72d0(this, &data[i]);
    }
}
