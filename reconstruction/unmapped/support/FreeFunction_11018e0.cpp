// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11018e0 Function11018e0
// Adapted bodies: none
// Function11018e0, AllocVtbl_11018e0, Alloc_11018e0, Array_11018e0, g_alloc_11018e0, Functionaa3780, Function11019a0: GUESS(low) STANDIN
#include "FreeFunction_11018e0.h"

// guess: wraps a single item in a temporary array, forwards it to Function11019a0, frees the buffer if owned, and returns the result.
std::int32_t Function11018e0(void* a_item, void* a_arg1, void* a_arg2)
{
	Array_11018e0 arr;
	arr.data = nullptr;
	arr.size = 0;
	arr.capacityAndFlags = static_cast<std::int32_t>(0x80000000u);

	Functionaa3780(&g_alloc_11018e0, &arr, 8);
	arr.data[arr.size++] = a_item;

	std::int32_t result = Function11019a0(&arr, a_arg1, a_arg2);
	arr.size = 0;
	if (arr.capacityAndFlags >= 0) {
		g_alloc_11018e0.vtable->freeBlock(&g_alloc_11018e0, arr.data, (arr.capacityAndFlags & 0x3FFFFFFF) * 8);
	}
	return result;
}
