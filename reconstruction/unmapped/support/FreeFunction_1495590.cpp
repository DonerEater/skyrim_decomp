// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1495590 Function1495590

#include "FreeFunction_1495590.h"

// Walks a node chain (pre-order for a_mode == 0, post-order for a_mode == 2) and appends each kind-3 node's entry values to a_out, returning the status code.
std::int32_t Function1495590(const Node_1495590* a_node, Cursor_1495590* a_out, std::int32_t a_mode)
{
    // NOTE: original function does not check a_node, a_out, or a_out->cur00 for null.
    std::int32_t result = 1;
    if (a_node->kind == 3u) {
        if (a_mode == 0 && a_node->parent10 != nullptr) {
            result = Function1495590(a_node->parent10, a_out, 0);
        }

        const Entry_1495590* const begin = reinterpret_cast<const Entry_1495590*>(a_node->buf30 + a_node->skip);
        const Entry_1495590* const end = begin + a_node->count;
        for (const Entry_1495590* it = begin; it != end && result == 1; ++it) {
            OutEntry_1495590* const dst = a_out->cur00;
            dst->val00 = it->val08;
            dst->aux08 = 0u;
            ++a_out->cur00;
        }

        if (a_mode == 2 && a_node->parent10 != nullptr && result == 1) {
            result = Function1495590(a_node->parent10, a_out, 2);
        }
    }

    return result;
}
