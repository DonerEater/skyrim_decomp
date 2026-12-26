// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
// Entry_3a6570, Owner_3a6570, AppendPtr_3aa610, Function3a6570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct Entry_3a6570 {
    std::uint8_t unk00[0x0C];
    std::uint16_t idx0C;
    std::uint16_t idx0E;
};
static_assert(offsetof(Entry_3a6570, idx0C) == 0x0C, "Entry_3a6570 idx0C offset");
static_assert(offsetof(Entry_3a6570, idx0E) == 0x0E, "Entry_3a6570 idx0E offset");

void AppendPtr_3aa610(BSTArray<void*, BSTArrayHeapAllocator>* array, void* const& item);

struct Owner_3a6570 {
    std::uint8_t unk00[0x20];
    BSTArray<void*, BSTArrayHeapAllocator> items20;
    std::uint8_t unk38[0x48];
    BSTArray<Entry_3a6570*, BSTArrayHeapAllocator> entries80;
};
static_assert(offsetof(Owner_3a6570, items20) == 0x20, "Owner_3a6570 items20 offset");
static_assert(offsetof(Owner_3a6570, entries80) == 0x80, "Owner_3a6570 entries80 offset");

void Function3a6570(Owner_3a6570* self, void* item, std::uint32_t index);  // compared: 0x3a6570
