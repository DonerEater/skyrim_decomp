// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10dddb0 Owner10dddb0::Function10dddb0
// CI hash: 0x10dddb0 ?Function10dddb0@Owner10dddb0@@QEAA_NPEBVObject10dddb0@@PEBX@Z
#include "Owner10dddb0.h"

// Tells whether the address of the part plus its stored distance is the given one.
bool Owner10dddb0::Function10dddb0(const Object10dddb0* a_object, const void* a_owner)
{
    const Part10dddb0* part = a_object->unk40;
    return reinterpret_cast<const std::uint8_t*>(part) + part->unk20 == a_owner;
}
