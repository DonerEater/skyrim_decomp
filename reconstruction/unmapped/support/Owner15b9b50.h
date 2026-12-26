// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner15b9b50: GUESS(low) STANDIN
// a_socket, a_backlog, Function15b9b50, unk00, unk10: GUESS(low)
// listen: OBSERVED; imports of the image
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall listen(std::uint64_t a_socket, int a_backlog);

class Owner15b9b50
{
public:
    void Function15b9b50();

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t unk10;  // 10
};
