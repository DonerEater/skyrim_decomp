// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2043d0 ItemStore2043d0::Create
// CI hash: 0x2043d0 ?Create@ItemStore2043d0@@SAXXZ
// Adapted bodies: none
#include "ItemStore2043d0_2043d0.h"
#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kMemoryContext = 0x59;

// The object is kept in two places: here, and by its base.
void ItemStore2043d0::Create()
{
    AutoMemContext context(kMemoryContext);
    g_itemStore21a3e48 = new ItemStore2043d0();
}
