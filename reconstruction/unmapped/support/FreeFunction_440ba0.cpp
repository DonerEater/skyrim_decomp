// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x440ba0 Function440ba0
// Adapted bodies: none
#include "FreeFunction_440ba0.h"

// Partitions a pointer array slice around the element at a_low using a_compare and returns the final pivot index.
std::uint32_t Function440ba0(PtrArray_440ba0& a_array, CompareFn_440ba0 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
	std::uint32_t left = a_low;
	void* const& pivot = a_array[a_low];
	std::uint32_t right = a_high;

	while (left < right) {
		while (left < right && a_compare(a_array[right], pivot) > 0) {
			--right;
		}
		while (left < right && a_compare(a_array[left], pivot) <= 0) {
			++left;
		}
		if (left < right) {
			void*& lower = a_array[left];
			void*& upper = a_array[right];
			void* const tmp = lower;
			lower = upper;
			upper = tmp;
		}
	}

	void*& first = a_array[a_low];
	void*& end = a_array[right];
	void* const tmp = first;
	first = end;
	end = tmp;
	return right;
}
