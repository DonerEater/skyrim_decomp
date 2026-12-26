// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names and the body follow the merged unit 0x11b0cb0.
// SPDX-License-Identifier: CC0-1.0
// Node_11b0d60, children, key, unk00, unk28, Function11b0d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A node of a tree that branches on the bits of a key, from the highest one down.
struct Node_11b0d60
{
    std::uint8_t unk00[0x18];    // 00
    Node_11b0d60* children[2];  // 18
    std::uint8_t unk28[0x20];    // 28
    std::uintptr_t key;          // 48
};
static_assert(offsetof(Node_11b0d60, children) == 0x18, "Node_11b0d60::children offset");
static_assert(offsetof(Node_11b0d60, key) == 0x48, "Node_11b0d60::key offset");

// Returns the node whose key is nearest at or above the given one, or null.
Node_11b0d60* Function11b0d60(Node_11b0d60** a_root, std::uintptr_t a_key);  // compared: 0x11b0d60
