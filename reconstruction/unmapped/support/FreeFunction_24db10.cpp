// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x24db10 Function24db10
// Adapted bodies: none
#include "FreeFunction_24db10.h"

// Returns a pointer to a function-local static holder of three smart pointers and three cleared flags.
StaticHolder_24db10* Function24db10()
{
    static StaticHolder_24db10 s_instance;
    return &s_instance;
}
