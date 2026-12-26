// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function's name and signature are those of the merged FreeFunction_e50060.h, where its caller 0xe50060 declares it.
// SPDX-License-Identifier: CC0-1.0
// 0xe33f20 SetScrollOffsete33f20
// Adapted bodies: none
#include "FreeFunction_e33f20.h"

// Stores a new scroll offset and sets the lowest state flag.
void SetScrollOffsete33f20(Scaleform::Render::Text::ScrollState* state, std::uint32_t offset)
{
    state->vscroll = offset;
    SetFlage33f20(state->stateFlags, kScrollChanged);
}
