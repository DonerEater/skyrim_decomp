// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcf5d10 Functioncf5d10
// Adapted bodies: none
// Functioncf5d10, Inner_cf5d10, Node_cf5d10, Resolved_cf5d10, KeyHolder_cf5d10, value_08, inner_08, node_98, key_00, Resolve_d37030: GUESS(low) STANDIN
#include "FreeFunction_cf5d10.h"

// Optionally resolves the node via a_holder->key_00 and returns its nested value_08 pointer.
void* Functioncf5d10(const KeyHolder_cf5d10* a_holder, Node_cf5d10* a_node, bool a_resolve)
{
    Node_cf5d10* node = a_node;
    if (a_resolve) {
        Resolved_cf5d10* const resolved = Resolve_d37030(node, a_holder->key_00);
        if (resolved == nullptr) {
            return nullptr;
        }
        node = &resolved->node_98;
        if (node == nullptr) {
            return nullptr;
        }
    }
    if (node->inner_08 != nullptr) {
        return node->inner_08->value_08;
    }
    return nullptr;
}
