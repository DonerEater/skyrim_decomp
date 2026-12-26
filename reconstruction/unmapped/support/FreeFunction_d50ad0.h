// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd50ad0 Functiond50ad0
// Adapted bodies: none
// Functiond50ad0, Slot_d50ad0, Owner_d50ad0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#pragma pack(push, 4)
struct Slot_d50ad0
{
    std::uint64_t first_00;
    std::uint32_t mid_08;
    std::uint64_t tail_0c;
    std::uint8_t flags_14;
    std::uint8_t unk_15[0x1b];
};
#pragma pack(pop)

struct Owner_d50ad0
{
    std::uint8_t unk_00[0x9c0];
    Slot_d50ad0 slots_9c0[4];
};

void Functiond50ad0(Owner_d50ad0* self);
