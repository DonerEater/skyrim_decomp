// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcf5d10 Functioncf5d10
// Adapted bodies: none
// Functioncf5d10, Inner_cf5d10, Node_cf5d10, Resolved_cf5d10, KeyHolder_cf5d10, value_08, inner_08, node_98, key_00, Resolve_d37030: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner_cf5d10
{
    std::uint8_t unk_00[0x08];
    void* value_08;
};

struct Node_cf5d10
{
    std::uint8_t unk_00[0x08];
    Inner_cf5d10* inner_08;
};

struct Resolved_cf5d10
{
    std::uint8_t unk_00[0x98];
    Node_cf5d10 node_98;
};

struct KeyHolder_cf5d10
{
    void* key_00;
};

Resolved_cf5d10* Resolve_d37030(Node_cf5d10* a_node, void* a_key);
void* Functioncf5d10(const KeyHolder_cf5d10* a_holder, Node_cf5d10* a_node, bool a_resolve);
