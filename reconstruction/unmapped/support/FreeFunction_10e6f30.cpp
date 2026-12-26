// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e6f30 Function10e6f30
// Adapted bodies: none
// Function10e6f30, Context10e6f30, g_table10e6f30, Function10eb6e0, Function10e7000, Function10e79d0, Function10e70c0, Function10e7a90, Function10e7b00, Function10ab5f0: GUESS(low) STANDIN
#include "FreeFunction_10e6f30.h"

// guess: initializes a temporary context, builds and registers an entry, tears down the context, and returns the entry.
void* Function10e6f30(void* a_owner, float a_value, std::uint32_t a_flag)
{
	Context10e6f30 ctx;
	Function10eb6e0(&ctx);
	void* item = Function10e7000(&ctx, a_value, a_flag, 0x11);
	std::uint32_t id = Function10e79d0(&ctx, item);
	Function10e70c0(&ctx, a_owner, &g_table10e6f30, item);
	Function10e7a90(&ctx, item);
	Function10e7b00(&ctx, id, &g_table10e6f30, item, nullptr);
	Function10ab5f0(&ctx);
	return item;
}
