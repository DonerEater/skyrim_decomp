// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10c7390 ListOwner_10c7390::Function10c7390
// Adapted bodies: none
#include "ListOwner_10c7390.h"

// Changes all items before it counts.
void ListOwner_10c7390::Function10c7390(std::int32_t a_value, ListCounter_10c7390* a_counter)
{
    for (std::int32_t i = 0; i < itemCount; i++) {
        items[i]->unk4C = a_value;
    }
    a_counter->unk48++;
    Function11032d0(unk20, unk28, a_counter->unk48);
}
