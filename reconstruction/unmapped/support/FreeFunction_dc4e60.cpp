// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc4e60 Functiondc4e60
// CI hash: 0xdc4e60 ?Functiondc4e60@@YAXAEBUGASFnCall@@@Z
// Adapted bodies: none
#include "FreeFunction_dc4e60.h"

// Script function: asks the movie about the number in the first argument and returns its answer as a number.
void Functiondc4e60(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    GFxMovieRoot* movie = a_call.environment->GetMovieRoot();
    const std::uint32_t input = a_call.argumentCount >= 1 ? a_call.Arg(0).ToUInt32(a_call.environment) : 0;
    const double answer = movie->QueryUnk43(input);
    a_call.result->SetNumber(answer);
}
