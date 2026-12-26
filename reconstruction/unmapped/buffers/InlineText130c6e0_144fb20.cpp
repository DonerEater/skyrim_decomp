// Source exposure: mixed (the pinned image listing; the included header; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144fb20 MakeTextHolder144fb20
// CI hash: 0x144fb20 ?MakeTextHolder144fb20@@YAPEAUTextHolder144fb20@@PEAX@Z
// Adapted bodies: none.
#include "InlineText130c6e0_144fb20.h"

#include <new>

// The empty parentheses clear the bytes that the constructor of the text leaves alone.
TextHolder144fb20* MakeTextHolder144fb20(void* a_place)
{
    return new (a_place) TextHolder144fb20();
}
