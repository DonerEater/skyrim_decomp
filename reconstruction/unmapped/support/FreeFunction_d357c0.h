// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd357c0 Functiond357c0
// Adapted bodies: none
// Functiond357c0, Transform_d357c0, Node_d357c0, parent_30, transform_38, Combine_d6e3e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Transform_d357c0
{
    float values[8];
};

struct Node_d357c0
{
    std::uint8_t unk_00[0x30];
    Node_d357c0* parent_30;
    Transform_d357c0 transform_38;
};

void Combine_d6e3e0(Transform_d357c0* a_accum, const Transform_d357c0* a_local);
void Functiond357c0(const Node_d357c0* a_node, Transform_d357c0* a_out);
