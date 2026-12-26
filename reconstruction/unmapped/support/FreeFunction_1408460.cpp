// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1408460 Function1408460
// Adapted bodies: none
#include "FreeFunction_1408460.h"

// Serializes every key-value entry in a_map into a JSON object value and returns it by value.
JsonValue_1408460 Function1408460(const Map_1408460* a_map)
{
    JsonValue_1408460 out;
    out.BeginObject();
    for (std::size_t i = 0; i < a_map->entries10.count; ++i) {
        const MapEntry_1408460& entry = a_map->entries10[i];
        out.AddField(entry.key.CStr(), SerializeItem_1408460(entry.value40));
    }
    out.EndObject();
    return out;
}
