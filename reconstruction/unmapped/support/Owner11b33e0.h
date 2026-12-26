// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object11b33e0, Owner11b33e0: GUESS(low) STANDIN
// Function100e460, a_entry, unk00, g_object3331f40, Function11b33e0, unk0C, unk10, unk38: GUESS(low)
#pragma once

#include <cstdint>

class Object11b33e0
{
public:
    void Function100e460(void* a_entry);  // callee at 0x100e460

    std::uint64_t unk00;  // 00; its type is unknown
};

extern Object11b33e0 g_object3331f40;

class Owner11b33e0
{
public:
    void Function11b33e0();

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t unk0C;  // 0C
    std::uint8_t unk10[0x28];  // 10
    void** unk38;  // 38
};
