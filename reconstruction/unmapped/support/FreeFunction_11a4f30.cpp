// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit 0x11b0e20 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a4f30 Function11a4f30
// Adapted bodies: Function11a4f30 follows Function11b0e20 in unmapped/support/FreeFunction_11b0e20.cpp (CC0-1.0).
#include "FreeFunction_11a4f30.h"

// Follows the bits of the key and remembers the last branch it left aside, which may hold a nearer key.
Node_11a4f30* Function11a4f30(Node_11a4f30** a_root, std::uintptr_t a_key)
{
    Node_11a4f30* node = *a_root;
    Node_11a4f30* best = nullptr;
    std::uintptr_t distance = UINTPTR_MAX;
    if (node) {
        Node_11a4f30* fallback = nullptr;
        std::uintptr_t bits = a_key;
        for (;;) {
            const std::uintptr_t gap = a_key - node->key;
            if (node->key <= a_key && gap < distance) {
                best = node;
                distance = gap;
                if (!gap) {
                    return node;
                }
            }
            Node_11a4f30* const left = node->children[0];
            node = node->children[bits >> 63];
            if (left && left != node) {
                fallback = left;
            }
            if (!node) {
                break;
            }
            bits <<= 1;
        }

        while (fallback) {
            const std::uintptr_t gap = a_key - fallback->key;
            if (fallback->key <= a_key && gap < distance) {
                distance = gap;
                best = fallback;
            }
            fallback = fallback->children[fallback->children[1] != nullptr];
        }
    }
    return best;
}
