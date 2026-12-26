// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14040e0, Record14040e0, unk00 to unk60: GUESS(low); the caller at 0x13f4d10 clears the thirteen members one by one
#pragma once

#include <cstdint>

struct Record14040e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(Record14040e0) == 0x68, "Record14040e0 size");

Record14040e0* Function14040e0(void* a_allocator, const Record14040e0* a_first, const Record14040e0* a_last, Record14040e0* a_target);  // compared: 0x14040e0
