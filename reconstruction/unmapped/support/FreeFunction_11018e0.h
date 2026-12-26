// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11018e0 Function11018e0
// Adapted bodies: none
// Function11018e0, AllocVtbl_11018e0, Alloc_11018e0, Array_11018e0, g_alloc_11018e0, Functionaa3780, Function11019a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Alloc_11018e0;

struct AllocVtbl_11018e0
{
	std::uint8_t unk00[0x20];
	void (*freeBlock)(Alloc_11018e0* a_alloc, void* a_ptr, std::int32_t a_bytes);
};

struct Alloc_11018e0
{
	AllocVtbl_11018e0* vtable;
};

struct Array_11018e0
{
	void** data;
	std::int32_t size;
	std::int32_t capacityAndFlags;
};

extern Alloc_11018e0 g_alloc_11018e0;

extern "C" void Functionaa3780(Alloc_11018e0* a_alloc, Array_11018e0* a_arr, std::int32_t a_elemSize);
extern "C" std::int32_t Function11019a0(Array_11018e0* a_arr, void* a_arg1, void* a_arg2);

std::int32_t Function11018e0(void* a_item, void* a_arg1, void* a_arg2);
