// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x825220 Function825220

#include "FreeFunction_825220.h"

// Evaluates a boolean node tree against a_self->arrE0: composite nodes fold children using bit 0 of flags38 (AND vs OR), while leaf nodes test membership in arrE0.
bool Function825220(const Owner_825220* a_self, const Node_825220* a_node)
{
    // NOTE: original function does not check a_self or a_self->arrE0 for null when a_node is non-null.
    bool result = false;
    if (a_node != nullptr) {
        if (a_node->children20.count10 != 0u) {
            result = (a_node->flags38 & 1u) != 0u;
            for (std::uint32_t i = 0u; i < a_node->children20.count10; ++i) {
                if (Function825220(a_self, a_node->children20[i]) != result) {
                    result = !result;
                    break;
                }
            }
        } else {
            const Arr_825220* const arr = a_self->arrE0;
            std::uint32_t           found = 0xFFFFFFFFu;
            const std::uint32_t     count = arr->count10;
            for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i) {
                if ((*arr)[i] == a_node) {
                    found = i;
                }
            }
            result = (found != 0xFFFFFFFFu);
        }
    }

    return result;
}
