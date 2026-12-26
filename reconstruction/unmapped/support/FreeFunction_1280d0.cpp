// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1280d0 Function1280d0
#include "FreeFunction_1280d0.h"

// Destroys every stored item and the tree, frees the registry and returns its old address.
Registry_1280d0* Function1280d0(Registry_1280d0* registry)
{
    for (Iterator_1280d0 it = { registry->items.head->left }; it.node != registry->items.head; it.Advance()) {
        Item_1280d0* item = it.node->value;
        if (item) {
            item->Discard();
            ::operator delete(item, sizeof(Item_1280d0));
        }
    }
    registry->items.Clear();
    registry->items.Clear();
    ::operator delete(registry->items.head, sizeof(Node_1280d0));
    ::operator delete(registry, sizeof(Registry_1280d0));
    return registry;
}
