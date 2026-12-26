// Source exposure: binary-analysis (the pinned image listing).
// Code origin: one explicit instantiation of the compiler's standard header template, written from the pinned image listing; the allocator is that of the merged unit unmapped/support/HookAllocator1382db0.
// SPDX-License-Identifier: CC0-1.0
// Record1404140, unk00 to unk60, RecordVector1404140: GUESS(low) STANDIN; the record is only known by its size and by the vector's growing code, which clears a new one word by word
// HookAllocator1382db0: from unmapped/support/HookAllocator1382db0.h, labelled there
#pragma once

#include <cstdint>
#include <vector>

#include "HookAllocator1382db0.h"

// One item of the vector. The merged Record14040e0 of the neighbour at 0x14040e0 has the same size and is probably the same type; it is not
// used here because its words are 32 bits long, while the vector's growing code clears a new item in 64-bit words.
struct Record1404140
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
static_assert(sizeof(Record1404140) == 0x68, "the distance between two records");

// A vector of records whose memory goes back through the global hooks.
using RecordVector1404140 = std::vector<Record1404140, HookAllocator1382db0<Record1404140>>;
