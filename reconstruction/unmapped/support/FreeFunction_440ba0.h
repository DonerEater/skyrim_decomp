// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function440ba0: GUESS(low)
#pragma once

#include <cstdint>

using CompareFn_440ba0 = std::int32_t (*)(void*, void*);

struct PtrArray_440ba0
{
	void** data00;

	void** Buffer()
	{
		return data00;
	}

	void*& operator[](std::uint32_t a_index)
	{
		return Buffer()[a_index];
	}
};

std::uint32_t Function440ba0(PtrArray_440ba0& a_array, CompareFn_440ba0 a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x440ba0
