// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb21b70 VarReader_b21b70::ReadAsFloat
// Adapted bodies: none
#include "VarReader_b21b70.h"

// Looks up a typed variable slot and converts its stored value to a float.
float VarReader_b21b70::ReadAsFloat(const ValueStore_b21b70* a_store, void* a_map, void* a_key, std::int32_t a_index)
{
    const std::int32_t slot = LookupSlot_b21b70(a_map, a_key, a_index);
    switch (infos[a_index].type) {
    case 0:
        return static_cast<float>(static_cast<std::uint8_t>(a_store->words[slot] != 0));
    case 1:
        return static_cast<float>(static_cast<std::int8_t>(a_store->words[slot]));
    case 2:
        return static_cast<float>(static_cast<std::int16_t>(a_store->words[slot]));
    case 3:
        return static_cast<float>(a_store->words[slot]);
    case 4:
    {
        union
        {
            std::int32_t bits;
            float        value;
        } conv;
        conv.bits = a_store->words[slot];
        return conv.value;
    }
    case 5:
        return (a_store->ptrs[a_store->words[slot]] != nullptr) ? 1.0f : 0.0f;
    default:
        return 0.0f;
    }
}
