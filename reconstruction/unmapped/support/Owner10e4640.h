// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner10e4640: GUESS(low) STANDIN
// Function10e4660, a_block, a_page, Function10e4640, unk00, unk78: GUESS(low)
#pragma once

#include <cstdint>

class Owner10e4640
{
public:
    void Function10e4660(std::uint8_t* a_block, std::uint8_t* a_page);  // callee at 0x10e4660
    void Function10e4640(std::uint8_t* a_block);

    std::uint8_t unk00[0x78];  // 00
    std::uint8_t* unk78;  // 78
};
