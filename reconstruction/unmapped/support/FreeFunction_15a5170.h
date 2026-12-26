// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a5170 Function15a5170
// Adapted bodies: none
// Function15a5170, Elem_15a5170, Table_15a5170: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem_15a5170
{
    std::uint8_t unk_00[0x18];
    void* ptr_18;
    std::uint8_t unk_20[0x8];
    std::uint32_t count_28;
    std::uint8_t unk_2c[0x4];
};

struct Table_15a5170
{
    std::uint8_t unk_00[0x18];
    Elem_15a5170* data_18;
    std::uint8_t unk_20[0x8];
    std::uint32_t count_28;
};

void* Function15a5170(const Table_15a5170* self, void* unused, std::uint32_t index);
