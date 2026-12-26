// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb322f0 Functionb322f0
// Adapted bodies: none
// Functionb322f0, LocalFixup_b322f0, GlobalFixup_b322f0, PatchTable_b322f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct LocalFixup_b322f0
{
    std::int32_t src_00;
    std::int32_t dst_04;
};

struct GlobalFixup_b322f0
{
    std::int32_t src_00;
    std::uint32_t unk_04;
    std::uint64_t target_08;
    std::uint8_t unk_10[0x10];
};

struct PatchTable_b322f0
{
    const LocalFixup_b322f0* locals_00;
    std::int32_t local_count_08;
    std::uint32_t unk_0c;
    const GlobalFixup_b322f0* globals_10;
    std::int32_t global_count_18;
};

void Functionb322f0(const PatchTable_b322f0* table, std::uint8_t* base);
