// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString, data, size: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSString
{
public:
    BSString() : data(nullptr), size(0) {}
    ~BSString();  // callee at 0x10d6a0

    char*         data;  // 00
    std::uint32_t size;  // 08
};
