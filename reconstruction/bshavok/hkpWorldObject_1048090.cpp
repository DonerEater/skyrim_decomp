// Source exposure: mixed (community declarations; sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1048090 WorldObjectHolder::GetPropertyPointer
// Adapted bodies: none
// kDefaultKey, key, result: GUESS(low)
#include "hkpWorldObject_1048090.h"

namespace
{
constexpr std::uint32_t kDefaultKey = 1;
}

// Looks up a property of the held world object and returns its pointer, or null when there is no object or no
// such property.
void* WorldObjectHolder::GetPropertyPointer(std::uint32_t a_key) const
{
    void* result = nullptr;
    const std::uint32_t key = a_key ? a_key : kDefaultKey;
    if (worldObject && worldObject->HasProperty(key)) {
        result = worldObject->GetProperty(key).pointer;
    }
    return result;
}
