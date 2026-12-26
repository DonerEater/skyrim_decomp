// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5814d0 Owner5814d0::Function5814d0
// CI hash: 0x5814d0 ?Function5814d0@Owner5814d0@@QEBA_NI@Z
#include "Owner5814d0.h"

// Tells whether the value is the last one of the list.
bool Owner5814d0::Function5814d0(std::uint32_t a_value) const
{
    return unk20[unk20.size() - 1] == a_value;
}
