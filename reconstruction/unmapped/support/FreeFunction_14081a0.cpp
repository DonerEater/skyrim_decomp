// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14081a0 Function14081a0
#include "FreeFunction_14081a0.h"

// Serializes every item in a_list into a JSON array value and returns it by value.
JsonValue_14081a0 Function14081a0(const ItemList_14081a0* a_list)
{
    JsonValue_14081a0 out;
    out.BeginArray();
    for (std::size_t i = 0; i < a_list->GetCount(); ++i) {
        out.Append(SerializeItem_14081a0(a_list->GetAt(i)));
    }
    out.EndArray();
    return out;
}
