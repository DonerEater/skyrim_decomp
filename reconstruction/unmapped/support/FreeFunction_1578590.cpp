// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1578590 Function1578590
// Adapted bodies: none
#include "FreeFunction_1578590.h"

// Collects geometry nodes recursively from a_obj into a_self's linked list.
void Function1578590(ListOwner_1578590* a_self, Node_1578590* a_obj)
{
    if (a_obj->AsGeometry() != nullptr) {
        a_self->AddTail(NodePtr_1578590(a_obj));
    } else if (a_obj->AsNode() != nullptr) {
        const std::int64_t count = a_obj->childCount122;
        if (count != 0) {
            std::int64_t i = 0;
            do {
                Node_1578590* const child = a_obj->children118[i];
                if (child != nullptr) {
                    Function1578590(a_self, child);
                }
                ++i;
            } while (i < count);
        }
    }
}
