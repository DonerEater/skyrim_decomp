// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1091af0 Function1091af0
#include "FreeFunction_1091af0.h"

// Refreshes a targeted node, otherwise adds or removes the key; returns whether a node exists.
bool Function1091af0(Holder_1091af0* holder, bool remove)
{
    Node_1091af0* node = holder->node;
    if (node) {
        if (node->target) {
            Refresh_1091af0(node);
        } else if (!remove) {
            if (node->Find(&g_key_20d23f8) == -1) {
                Add_1091af0(node, &g_key_20d23f8);
            }
        } else {
            if (node->Find(&g_key_20d23f8) != -1) {
                Remove_1091af0(node, &g_key_20d23f8);
            }
        }
    }
    return node != nullptr;
}
