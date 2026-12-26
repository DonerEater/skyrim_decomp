// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd454e0 GFxMovieRoot::Functiond454e0
// 0xd487e0 GFxMovieRoot::Functiond487e0
// Adapted bodies: none
#include "GFxMovieRoot_d454e0.h"

// Calls the first timer whose number equals a_id (empty places are skipped) and stops there; does nothing when no timer has it.
void GFxMovieRoot::Functiond454e0(std::int32_t a_id)
{
    for (std::size_t i = 0; i < timerCount; ++i) {
        if (timers[i] && timers[i]->id == a_id) {
            timers[i]->Functiond76fd0();
            break;
        }
    }
}

// Returns the highest positive level number of the table, or 0 when there is none.
std::uint32_t GFxMovieRoot::Functiond487e0() const
{
    std::uint32_t highest = 0;
    for (std::size_t i = 0; i < levelCount; ++i) {
        if (levels[i].level > 0) {
            highest = Larger<std::uint32_t>(levels[i].level, highest);
        }
    }
    return highest;
}
