// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit 0x11b0cb0 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b0d60 Function11b0d60
// Adapted bodies: Function11b0d60 follows Function11b0cb0 in unmapped/support/FreeFunction_11b0cb0.cpp (CC0-1.0).
#include "FreeFunction_11b0d60.h"

// Follows the bits of the key and remembers the last branch it left aside, which may hold a nearer key.
Node_11b0d60* Function11b0d60(Node_11b0d60** a_root, std::uintptr_t a_key)
{
    Node_11b0d60* node = *a_root;
    Node_11b0d60* best = nullptr;
    std::uintptr_t distance = UINTPTR_MAX;
    if (node) {
        Node_11b0d60* fallback = nullptr;
        std::uintptr_t bits = a_key;
        for (;;) {
            const std::uintptr_t gap = node->key - a_key;
            if (node->key >= a_key && gap < distance) {
                best = node;
                distance = gap;
                if (!gap) {
                    return node;
                }
            }
            Node_11b0d60* const right = node->children[1];
            node = node->children[bits >> 63];
            if (right && right != node) {
                fallback = right;
            }
            if (!node) {
                break;
            }
            bits <<= 1;
        }

        while (fallback) {
            const std::uintptr_t gap = fallback->key - a_key;
            if (fallback->key >= a_key && gap < distance) {
                distance = gap;
                best = fallback;
            }
            fallback = fallback->children[fallback->children[0] == nullptr];
        }
    }
    return best;
}
