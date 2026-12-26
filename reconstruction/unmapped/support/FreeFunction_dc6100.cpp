// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc6100 Functiondc6100
// CI hash: 0xdc6100 ?Functiondc6100@@YAXAEBUGASFnCall@@@Z
// Adapted bodies: none
#include "FreeFunction_dc6100.h"

// Script function: hands two numbers to the movie and returns whether it accepted them.
void Functiondc6100(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    if (a_call.argumentCount < 2) {
        return;
    }
    GFxMovieRoot* movie = a_call.environment->GetMovieRoot();
    const std::uint32_t first = a_call.Arg(0).ToUInt32(a_call.environment);
    const std::uint32_t second = a_call.Arg(1).ToUInt32(a_call.environment);
    const bool accepted = movie->QueryUnk42(first, second);
    a_call.result->SetBoolean(accepted);
}
