// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc65ec0 Functionc65ec0
// Adapted bodies: none
// Functionc65ec0, ArrayHeader_c65ec0, Context_c65ec0, Functionaa26b0, Functionc681d0, Functionc662c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ArrayHeader_c65ec0
{
	void* data;
	std::uint32_t size;
	std::uint32_t capacityAndFlags;
};

struct Context_c65ec0
{
	ArrayHeader_c65ec0 arr00;
	ArrayHeader_c65ec0 arr10;
	void* ptr20;
	std::uint32_t field28;
	std::int32_t field2C;
	std::int32_t field30;
	std::uint32_t unk34;
	void* ptr38;
	std::uint32_t field40;
	std::int32_t field44;
	ArrayHeader_c65ec0 arr48;
	ArrayHeader_c65ec0 arr58;
	void* ref68;
	std::uint64_t field70;
	std::uint32_t field78;
};

extern "C" void Functionaa26b0(void* a_ref);
extern "C" void* Functionc681d0(Context_c65ec0* a_ctx, void* a_arg0, void* a_arg2);
extern "C" void Functionc662c0(Context_c65ec0* a_ctx);

void* Functionc65ec0(void* a_arg0, void* a_ref, void* a_arg2);
