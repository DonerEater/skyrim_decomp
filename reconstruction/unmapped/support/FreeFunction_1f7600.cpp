// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f7600 Function1f7600
// Adapted bodies: none
#include "FreeFunction_1f7600.h"

// Traverses a_obj and its children, applying all handlers in a_ctx unless a_obj->name is in g_skipNames_1f7600.
std::uint32_t Function1f7600(NodeObj_1f7600* a_obj, VisitorCtx_1f7600* a_ctx)
{
    std::uint32_t result = 0;
    if (a_obj) {
        std::uint32_t skipCount = g_skipNames_1f7600.count;
        std::uint32_t foundIndex = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < skipCount && foundIndex == 0xFFFFFFFFu; ++i) {
            if (g_skipNames_1f7600.items[i] == a_obj->name) {
                foundIndex = i;
            }
        }

        if (foundIndex >= skipCount) {
            for (std::uint32_t i = 0; i < a_ctx->list->count; ++i) {
                a_ctx->list->handlers[i]->Apply(a_obj);
            }
        }

        Node_1f7600* node = a_obj->AsNode();
        if (node) {
            std::uint32_t childCount = node->childCount;
            for (std::uint32_t i = 0; i < childCount && result != 1; ++i) {
                result = Function1f7600(node->GetChild(i), a_ctx);
            }
        }
    }

    return result;
}
