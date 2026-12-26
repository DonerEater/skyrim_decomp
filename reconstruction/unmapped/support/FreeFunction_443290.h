// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443290 Function443290
// Adapted bodies: none
// Function443290, Entry_443290, Table_443290, value_114, entries_08, g_table_443290: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_443290
{
    std::uint8_t unk_00[0x114];
    std::int32_t value_114;
};

struct Table_443290
{
    std::uint8_t unk_00[0x08];
    Entry_443290* entries_08[0xA4];
};

extern Table_443290* g_table_443290;

std::int32_t Function443290(std::int32_t a_target);
