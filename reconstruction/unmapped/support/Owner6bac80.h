// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part6bac80, Owner6bac80: GUESS(low) STANDIN
// Function6ba980, g_object_tls_0x698, Function6bac80, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class Part6bac80
{
public:
    void Function6ba980();  // callee at 0x6ba980
};

// Each thread has its own; the number in the name is its place in the block of the thread.
extern __declspec(thread) void* g_object_tls_0x698;

class Owner6bac80
{
public:
    void Function6bac80();

    std::uint8_t unk00[0x8];  // 00
    Part6bac80 unk08;  // 08
};
