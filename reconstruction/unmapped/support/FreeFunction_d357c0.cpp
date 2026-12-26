// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd357c0 Functiond357c0
// Adapted bodies: none
// Functiond357c0, Transform_d357c0, Node_d357c0, parent_30, transform_38, Combine_d6e3e0: GUESS(low) STANDIN
#include "FreeFunction_d357c0.h"

// Recursively accumulates parent transforms into a_out and combines transform_38.
void Functiond357c0(const Node_d357c0* a_node, Transform_d357c0* a_out)
{
    if (a_node->parent_30 != nullptr) {
        Functiond357c0(a_node->parent_30, a_out);
        Combine_d6e3e0(a_out, &a_node->transform_38);
        return;
    }
    *a_out = a_node->transform_38;
}
