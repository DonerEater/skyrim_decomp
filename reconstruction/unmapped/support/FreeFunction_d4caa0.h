// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd4caa0 Functiond4caa0
// Adapted bodies: none
// Functiond4caa0, Entry_d4caa0, Ring_d4caa0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_d4caa0
{
    std::uint8_t data[20];
};

struct Ring_d4caa0
{
    Entry_d4caa0 entries_00[100];
    std::uint64_t head_7d0;
    std::uint64_t count_7d8;
};

Entry_d4caa0* Functiond4caa0(Ring_d4caa0* self);
