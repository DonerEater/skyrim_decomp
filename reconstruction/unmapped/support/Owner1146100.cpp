// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1146100 Owner1146100::Function1146100
// CI hash: 0x1146100 ?Function1146100@Owner1146100@@QEAAXHM@Z
#include "Owner1146100.h"

// Sets one value of each node of the list.
void Owner1146100::Function1146100(std::int32_t a_index, float a_value)
{
    for (Node1146100* node = unk18; node; node = node->unk00) {
        node->unk40[a_index] = a_value;
    }
}
