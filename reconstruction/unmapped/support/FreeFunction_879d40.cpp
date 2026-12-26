// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x879d40 Function879d40
// Adapted bodies: none
#include "FreeFunction_879d40.h"

// Makes a new frame on the stack and loads the frame in use from the save game.
std::uint32_t Function879d40(void*, Stack879d40* a_stack, LoadBuffer879d40* a_buffer)
{
    a_stack->Push<Frame879d40>();
    return Load876fc0(a_stack->data + a_stack->frame, a_buffer);
}
