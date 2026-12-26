// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10f0fe0 Function10f0fe0
// Adapted bodies: none
// Function10f0fe0, AllocVtbl_10f0fe0, Alloc_10f0fe0, TlsBlock_10f0fe0, CloneVtbl_10f0fe0, Cloneable_10f0fe0, Obj_10f0fe0, g_tlsIndex_10f0fe0, g_tlsGetValue_10f0fe0, Function10f0e90, Function10f9c70, Function10fbbe0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Alloc_10f0fe0;

struct AllocVtbl_10f0fe0
{
	std::uint8_t unk00[0x08];
	void* (*alloc)(Alloc_10f0fe0* a_alloc, std::int32_t a_bytes);
	void (*freeBlock)(Alloc_10f0fe0* a_alloc, void* a_ptr, std::int32_t a_bytes);
};

struct Alloc_10f0fe0
{
	AllocVtbl_10f0fe0* vtable;
};

struct TlsBlock_10f0fe0
{
	std::uint8_t unk00[0x58];
	Alloc_10f0fe0* alloc58;
};

struct Cloneable_10f0fe0;

struct CloneVtbl_10f0fe0
{
	std::uint8_t unk00[0x08];
	Cloneable_10f0fe0* (*clone)(Cloneable_10f0fe0* a_self);
};

struct Cloneable_10f0fe0
{
	CloneVtbl_10f0fe0* vtable;
};

struct Obj_10f0fe0
{
	void* vtable;
	std::uint16_t memSize08;
	std::uint16_t unk0A;
	std::uint32_t unk0C;
	void* sub10;
	std::uint64_t field18;
	Cloneable_10f0fe0* child20;
};

extern std::uint32_t g_tlsIndex_10f0fe0;
extern TlsBlock_10f0fe0* (*g_tlsGetValue_10f0fe0)(std::uint32_t a_index);

extern "C" Obj_10f0fe0* Function10f0e90(Obj_10f0fe0* a_obj);
extern "C" void Function10f9c70(void* a_sub);
extern "C" void* Function10fbbe0(void* a_sub);

Obj_10f0fe0* Function10f0fe0(Obj_10f0fe0* a_src);
