// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b4270 Function12b4270
// Adapted bodies: none
// Function12b4270, Key_12b4270, Result_12b4270, TableEntry_12b4270, g_table_12b4270: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Key_12b4270
{
    std::uint32_t tag_00;
    std::uint32_t unk_04;
    std::uint64_t code_08;
};

struct Result_12b4270
{
    std::uint8_t is_special_00;
    std::uint8_t unk_01[0x3];
    std::uint32_t value_04;
};

struct TableEntry_12b4270
{
    std::uint32_t value_00;
    std::uint32_t unk_04;
    std::uint64_t code_08;
};

extern const TableEntry_12b4270 g_table_12b4270[200];

Result_12b4270* Function12b4270(Result_12b4270* out, const Key_12b4270* key);
