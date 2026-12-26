// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf02560 Functionf02560

#include "FreeFunction_f02560.h"

// Deletes every stored value in g_map_f02560 and clears the map if the singleton is present.
void Functionf02560()
{
    if (g_map_f02560 != nullptr) {
        Node_f02560* pos = g_map_f02560->GetFirstPos();
        while (pos != nullptr) {
            Val_f02560* val = nullptr;
            g_map_f02560->GetNext(pos, val);
            delete val;
        }
        g_map_f02560->RemoveAll_f02af0();
    }
}
