// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe34120 ParserObj_e34120::Functione34120
#include "ParserObj_e34120.h"

// Runs RunParse_e36980 using temporary stack work state and handler and returns its status.
bool ParserObj_e34120::Functione34120(const void* argA, const void* argB)
{
    WorkState_e34120 state;
    HandlerObj_e34120 handler(this);
    return RunParse_e36980(&state, argA, argB, &handler, &handler.items);
}
