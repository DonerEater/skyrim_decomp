// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443200 Function443200
// Adapted bodies: none
// Function443200, Entry_443200, Table_443200, value_110, entries_08, g_table_443200: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_443200
{
    std::uint8_t unk_00[0x110];
    std::int32_t value_110;
};

struct Table_443200
{
    std::uint8_t unk_00[0x08];
    Entry_443200* entries_08[0xA4];
};

extern Table_443200* g_table_443200;

std::int32_t Function443200(std::int32_t a_target);
