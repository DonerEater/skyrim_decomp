// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x217020 Function217020
// CI hash: 0x217020 ?Function217020@@YAIPEAUOwner217020@@@Z
// Adapted bodies: none.
#include "FreeFunction_217020.h"

// Adds up the number at +08 of every value in the map.
std::uint32_t Function217020(Owner217020* a_owner)
{
    std::uint32_t total = 0;
    Item217020* pos = a_owner->map.GetFirstPos();
    while (pos) {
        void* key;
        Value217020* value;
        a_owner->map.GetNext(pos, key, value);
        if (value) {
            total += value->unk08;
        }
    }
    return total;
}
