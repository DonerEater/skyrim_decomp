// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf79050 Ownerf79050::Functionf79050
// CI hash: 0xf79050 ?Functionf79050@Ownerf79050@@QEAAXMG@Z
#include "Ownerf79050.h"

// Sets the value; there is only a first one.
void Ownerf79050::Functionf79050(float a_value, std::uint16_t a_index)
{
    if (a_index == 0) {
        unk38 = a_value;
    }
}
