// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3f5850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_3f5850
{
	std::uint64_t key00;
	std::uint64_t value08;
	Entry_3f5850* next10;
};

static_assert(sizeof(Entry_3f5850) == 0x18, "Entry_3f5850 size");
static_assert(offsetof(Entry_3f5850, next10) == 0x10, "Entry_3f5850::next10");

struct ScatterTable_3f5850
{
	std::uint8_t unk00[0x0C];
	std::uint32_t capacity0C;
	std::uint32_t freeCount10;
	std::uint32_t unk14;
	Entry_3f5850* sentinel18;
	std::uint64_t unk20;
	Entry_3f5850* entries28;
};

static_assert(offsetof(ScatterTable_3f5850, capacity0C) == 0x0C, "ScatterTable_3f5850::capacity0C");
static_assert(offsetof(ScatterTable_3f5850, freeCount10) == 0x10, "ScatterTable_3f5850::freeCount10");
static_assert(offsetof(ScatterTable_3f5850, sentinel18) == 0x18, "ScatterTable_3f5850::sentinel18");
static_assert(offsetof(ScatterTable_3f5850, entries28) == 0x28, "ScatterTable_3f5850::entries28");

void HashKey_3f5850(std::uint32_t* a_outHash, std::uint64_t a_key);

bool Function3f5850(ScatterTable_3f5850* a_self, const std::uint64_t* a_key);  // compared: 0x3f5850
