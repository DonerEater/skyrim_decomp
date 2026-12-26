// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf08d00 NiSkinPartition::Functionf08d00
// Adapted bodies: none.
#include "NiSkinPartition_f08d00.h"

// Compares two skin weight entries in descending order by weight.
std::int32_t NiSkinPartition::Functionf08d00(const SkinPartitionWeight* a_lhs, const SkinPartitionWeight* a_rhs)
{
    if (a_lhs->weight > a_rhs->weight) {
        return -1;
    }
    return (a_rhs->weight > a_lhs->weight) ? 1 : 0;
}
