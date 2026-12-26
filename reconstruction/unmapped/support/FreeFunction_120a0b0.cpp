// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120a0b0 Function120a0b0
// Adapted bodies: none
#include "FreeFunction_120a0b0.h"

// Collects candidate items when under the limit and appends those present in the filter map.
void Function120a0b0(OutputList120a0b0* a_out, Source120a0b0* a_src, void* a_arg3, const FilterMap120a0b0* a_map)
{
    if (a_src->currentCount >= a_src->maxCount) {
        return;
    }

    ScrapArray120a0b0<Item120a0b0*> items(0x20);
    Provider120a0b0* const          provider = g_provider31eccb8;
    Collector120a0b0* const         collector = g_collector31ecc58;
    collector->Collect(a_src, a_arg3, provider->GetFloat(), items);

    for (std::uint32_t i = 0; i < items.size; ++i) {
        if (a_map->Contains(items[i]->key)) {
            a_out->Add(items[i]);
        }
    }
}
