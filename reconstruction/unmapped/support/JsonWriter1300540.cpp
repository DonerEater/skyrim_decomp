// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1300540 JsonWriter1300540::Add
// CI hash: 0x1300540 ?Add@JsonWriter1300540@@QEAAXPEBD@Z
// Adapted bodies: none.
#include "JsonWriter1300540.h"

// Puts a_text behind what the open level holds already.
void JsonWriter1300540::Add(const char* a_text)
{
    if (levels.Last().hasItems)
    {
        text.Append(g_text183ebf0);
    }
    text.Append(a_text);
}
