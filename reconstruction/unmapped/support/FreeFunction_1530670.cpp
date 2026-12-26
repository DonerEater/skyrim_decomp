// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1530670 Function1530670
// Adapted bodies: none
// Function1530670, Context_1530670, Target_1530670, Function1015790, Function1554f90, Function1555130, Function1554640, Function152b1b0, Function1564e30, Function1015670, g_mode_1530670, g_state_1530670, g_mgr_1530670, g_buf_1530670: GUESS(low) STANDIN
#include "FreeFunction_1530670.h"

// guess: maps the global mode to a state code, runs the sub-component dispatch sequence, and resets the global state to 2.
void Function1530670(Context_1530670* a_ctx, void* a_arg1, Target_1530670* a_target)
{
	std::uint32_t mode = g_mode_1530670;
	std::uint32_t state;
	if (mode == 0) {
		state = 5;
	} else if (mode == 1) {
		state = 6;
	} else if (mode == 2) {
		state = 7;
	} else {
		state = 8;
	}
	g_state_1530670 = state;

	std::uint32_t id = Function1015790(&g_mgr_1530670);
	Function1554f90(&a_ctx->sub1C8, id);
	Function1555130(&a_ctx->sub1C8, 0);
	Function1554640(&a_ctx->sub90, 1, &a_ctx->sub1C8, 0);
	Function152b1b0(a_target, 0, &g_buf_1530670, 0x100);
	a_target->flag0C = 0;
	Function1564e30(&a_ctx->sub90, a_arg1, a_target);

	std::uint32_t id2 = Function1015790(&g_mgr_1530670);
	Function1015670(&g_mgr_1530670, id2, 3, 0, 0);
	g_state_1530670 = 2;
}
