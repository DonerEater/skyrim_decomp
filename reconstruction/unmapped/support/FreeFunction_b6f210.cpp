// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb6f210 Functionb6f210
// Adapted bodies: none
// Functionb6f210, AgentVtbl_b6f210, Agent_b6f210, Pair_b6f210, Entry_b6f210, Config_b6f210, Dispatch_b6f210, Output_b6f210, g_flag_b6f210, Functionc05d80: GUESS(low) STANDIN
#include "FreeFunction_b6f210.h"

// guess: resets the output buffer, configures dispatch parameters from the pair, runs Functionc05d80, and invokes the agent if output was written.
void Functionb6f210(void* a_unused, Pair_b6f210* a_pair, Dispatch_b6f210* a_dispatch, Output_b6f210* a_out)
{
	(void)a_unused;
	a_out->maxDist3030 = 3.402820018375656e+38f;
	void* start = a_out->buf10;
	a_out->cursor00 = start;
	a_out->tail3090 = 0;

	Config_b6f210* cfg = a_dispatch->config00;
	a_dispatch->table70 = &cfg->entries2760[0].table30;
	a_dispatch->mode28 = cfg->entries2760[a_pair->index10].value00;

	Functionc05d80(a_pair, a_dispatch, a_out, a_pair->agent08);
	if (g_flag_b6f210 != 1 && a_out->cursor00 != start) {
		a_pair->agent08->vtable->process(a_pair->agent08, a_pair->bodyA18, a_pair->bodyB20, a_dispatch, a_out);
	}
}
