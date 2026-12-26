// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555430, Source1555430, Transform1555430, Node1555430, a_node, a_src, a_useOffset, a_negate: GUESS(low)
#pragma once

#include <cstdint>

struct Source1555430
{
    std::uint8_t unk00[0x7c];  // 0x00
    float x;                   // 0x7c
    std::uint8_t unk80[0x8];   // 0x80
    float y;                   // 0x88
    std::uint8_t unk8c[0x8];   // 0x8c
    float z;                   // 0x94
};

struct Transform1555430
{
    std::uint8_t unk00[0xe4];  // 0x00
    float ax;                  // 0xe4
    float ay;                  // 0xe8
    float az;                  // 0xec
    float offset;              // 0xf0
};

struct Node1555430
{
    std::uint8_t unk00[0x10];     // 0x00
    Transform1555430* transform;  // 0x10
    std::uint8_t unk18[0x18];     // 0x18
    Node1555430* parent;          // 0x30
};

bool Function1555430(Node1555430* a_node, const Source1555430* a_src, bool a_useOffset, bool a_negate);  // compared: 0x1555430
