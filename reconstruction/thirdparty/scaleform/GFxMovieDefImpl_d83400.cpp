// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd83400 GFxMovieDefImpl_d83400::WaitForFrame
// Adapted bodies: none
#include "GFxMovieDefImpl_d83400.h"

// Waits on the movie load condition variable until the requested frame is loaded or loading ends.
void GFxMovieDefImpl_d83400::WaitForFrame(std::uint32_t a_frame)
{
    MovieLoadState_d83400* const state = bindData->loadData->state;
    if (state->loadState <= 1 && state->framesLoaded <= a_frame) {
        MutexLocker_d83400 lock(&state->sync->mutex);
        while (state->loadState <= 1 && state->framesLoaded <= a_frame) {
            state->sync->waitCondition.Wait(&state->sync->mutex, 0xFFFFFFFFu);
        }
    }
}
