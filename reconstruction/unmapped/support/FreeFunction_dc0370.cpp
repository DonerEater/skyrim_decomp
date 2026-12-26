// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc0370 Functiondc0370
// CI hash: 0xdc0370 ?Functiondc0370@@YAXAEBUGASFnCall@@@Z
// Adapted bodies: none
#include "FreeFunction_dc0370.h"

// Script function: returns the pressed buttons of the mouse whose number is the first argument.
void Functiondc0370(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    GFxMovieRoot* movie = a_call.environment->GetMovieRoot();
    std::int32_t index = 0;
    if (a_call.argumentCount > 0) {
        index = static_cast<std::int32_t>(a_call.Arg(0).ToNumber(a_call.environment));
    }
    if (static_cast<std::uint32_t>(index) < movie->GetMouseCount()) {
        a_call.result->SetNumber(movie->GetMouseState(index)->buttons);
    }
}
