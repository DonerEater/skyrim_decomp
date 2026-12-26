// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1146100, Owner1146100: GUESS(low) STANDIN
// unk00, unk08, unk40, Function1146100, a_index, a_value, unk18, node: GUESS(low)
#pragma once

#include <cstdint>

struct Node1146100
{
    Node1146100* unk00;  // 00
    std::uint8_t unk08[0x38];  // 08
    float unk40[1];  // 40; the length is unknown
};

class Owner1146100
{
public:
    void Function1146100(std::int32_t a_index, float a_value);

    std::uint8_t unk00[0x18];  // 00
    Node1146100* unk18;  // 18
};
