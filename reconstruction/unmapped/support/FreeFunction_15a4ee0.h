// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a4ee0 Function15a4ee0
// Adapted bodies: none
// Function15a4ee0, Elem_15a4ee0, Table_15a4ee0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem_15a4ee0
{
    std::uint8_t unk_00[0x10];
    void* ptr_10;
    std::uint8_t unk_18[0x8];
    std::uint32_t count_20;
    std::uint8_t unk_24[0x14];
};

struct Table_15a4ee0
{
    Elem_15a4ee0* data_00;
    std::uint8_t unk_08[0x8];
    std::uint32_t count_10;
};

void* Function15a4ee0(const Table_15a4ee0* self, void* unused, std::uint32_t index);
