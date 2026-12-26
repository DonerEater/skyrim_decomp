// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; BSTArray comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function124ecc0, Entry_124ecc0, TargetA_124ecc0, TargetB_124ecc0, Owner_124ecc0: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct Entry_124ecc0
{
    std::uint16_t value00;  // 00
    std::uint8_t  flag02;   // 02
};
static_assert(offsetof(Entry_124ecc0, flag02) == 0x02, "Entry_124ecc0::flag02 offset");

struct TargetA_124ecc0
{
    std::uint8_t                                     unk00[0xF0];  // 00
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>   listF0;       // F0
};
static_assert(offsetof(TargetA_124ecc0, listF0) == 0xF0, "TargetA_124ecc0::listF0 offset");

struct TargetB_124ecc0
{
    std::uint8_t                                     unk00[0xA8];  // 00
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>   listA8;       // A8
};
static_assert(offsetof(TargetB_124ecc0, listA8) == 0xA8, "TargetB_124ecc0::listA8 offset");

struct Owner_124ecc0
{
    std::uint64_t                                    unk00;      // 00
    std::uint64_t                                    unk08;      // 08
    BSTArray<Entry_124ecc0*, BSTArrayHeapAllocator>  entries10;  // 10
    std::uint64_t                                    unk28;      // 28
    std::uint64_t                                    unk30;      // 30
    std::uint64_t                                    unk38;      // 38
    TargetA_124ecc0*                                 target40;   // 40
    std::uint64_t                                    unk48;      // 48
    TargetB_124ecc0*                                 target50;   // 50
};
static_assert(offsetof(Owner_124ecc0, entries10) == 0x10, "Owner_124ecc0::entries10 offset");
static_assert(offsetof(Owner_124ecc0, target40) == 0x40, "Owner_124ecc0::target40 offset");
static_assert(offsetof(Owner_124ecc0, target50) == 0x50, "Owner_124ecc0::target50 offset");

void Function124ecc0(Owner_124ecc0* a_owner);  // compared: 0x124ecc0
