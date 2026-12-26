// Source exposure: binary-analysis (pinned image listing; Statece4400 from bscore/Unlockce4400.h).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x980820 Function980820
// Adapted bodies: none
#include "FreeFunction_980820.h"

// Sample the function-local PRNG across the full 32-bit unsigned range.
inline std::uint32_t NextRandom_980820()
{
    static RandomGenerator_980820 s_rng;
    return s_rng.Next(0xFFFFFFFFu);
}

// Reset a node with a randomized value, notify its listener, and update each active child.
void Function980820(Node_980820* a_node)
{
    if (!a_node->target50) {
        return;
    }

    Function553cb0(a_node, a_node->target50);
    Function553f00(a_node, 0.0f);
    Function553f00(a_node, static_cast<float>(NextRandom_980820()) * g_randomScale_980820);

    if (a_node->listener58) {
        a_node->listener58->Slot35(a_node->target50, true);
    }

    for (std::uint32_t i = 0; i < a_node->count38; ++i) {
        Node_980820* child = a_node->children28[i];
        if (child && child->data20) {
            Function553cb0(child, child->data20);
        }
    }
}
