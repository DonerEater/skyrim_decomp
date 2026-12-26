// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc65ec0 Functionc65ec0
// Adapted bodies: none
// Functionc65ec0, ArrayHeader_c65ec0, Context_c65ec0, Functionaa26b0, Functionc681d0, Functionc662c0: GUESS(low) STANDIN
#include "FreeFunction_c65ec0.h"

// guess: initializes a temporary context, optionally retains a_ref, runs Functionc681d0, and cleans up the context.
void* Functionc65ec0(void* a_arg0, void* a_ref, void* a_arg2)
{
	Context_c65ec0 ctx;
	ctx.arr00.capacityAndFlags = 0x80000000u;
	ctx.arr00.data = nullptr;
	ctx.arr00.size = 0;
	ctx.arr10.data = nullptr;
	ctx.arr10.size = 0;
	ctx.arr10.capacityAndFlags = 0x80000000u;
	ctx.ptr20 = nullptr;
	ctx.field28 = 0;
	ctx.field2C = -1;
	ctx.field30 = -1;
	ctx.ptr38 = nullptr;
	ctx.field40 = 0;
	ctx.field44 = -1;
	ctx.arr48.data = nullptr;
	ctx.arr48.size = 0;
	ctx.arr48.capacityAndFlags = 0x80000000u;
	ctx.arr58.data = nullptr;
	ctx.arr58.size = 0;
	ctx.arr58.capacityAndFlags = 0x80000000u;

	if (a_ref != nullptr) {
		Functionaa26b0(a_ref);
	}
	ctx.ref68 = a_ref;
	ctx.field70 = 0;
	ctx.field78 = 1;

	void* result = Functionc681d0(&ctx, a_arg0, a_arg2);
	Functionc662c0(&ctx);
	return result;
}
