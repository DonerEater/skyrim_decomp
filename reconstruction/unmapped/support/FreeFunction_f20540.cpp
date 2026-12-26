// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf20540 Functionf20540
// Adapted bodies: none
#include "FreeFunction_f20540.h"

// Ensures a_node has a Prop_f20540 (creating one when Vfn38 is non-null), invokes Invoke_f20540, and recurses on children when Vfn18 is non-null.
void Functionf20540(Node_f20540* a_node)
{
    if (a_node == nullptr) {
        return;
    }

    if (a_node->prop40 != nullptr) {
        Invoke_f20540(a_node->prop40);
    } else if (a_node->Vfn38() != nullptr) {
        Invoke_f20540(new Prop_f20540(a_node));
    }

    if (a_node->Vfn18() != nullptr) {
        for (std::uint32_t i = 0u; i < a_node->count122; ++i) {
            Node_f20540* const child = a_node->children118[i];
            if (child != nullptr) {
                Functionf20540(child);
            }
        }
    }
}
