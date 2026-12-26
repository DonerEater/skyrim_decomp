// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names and the body follow the merged unit 0x11b0e20.
// SPDX-License-Identifier: CC0-1.0
// Node_11a4f30, children, key, unk00, unk18, Function11a4f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A node of a tree that branches on the bits of a key, from the highest one down.
struct Node_11a4f30
{
    std::uint64_t unk00;         // 00
    Node_11a4f30* children[2];  // 08
    std::uint64_t unk18;         // 18
    std::uintptr_t key;          // 20
};
static_assert(offsetof(Node_11a4f30, children) == 0x08, "Node_11a4f30::children offset");
static_assert(offsetof(Node_11a4f30, key) == 0x20, "Node_11a4f30::key offset");

// Returns the node whose key is nearest at or below the given one, or null.
Node_11a4f30* Function11a4f30(Node_11a4f30** a_root, std::uintptr_t a_key);  // compared: 0x11a4f30
