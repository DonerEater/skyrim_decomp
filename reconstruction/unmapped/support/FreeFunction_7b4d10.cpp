// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7b4d10 Function7b4d10
// Adapted bodies: none
#include "FreeFunction_7b4d10.h"

// Resets dst fields from a default-constructed DefaultData_7b4d10 and clears trailing state fields.
void Function7b4d10(Target_7b4d10* dst)
{
    dst->data = DefaultData_7b4d10();
    dst->unkB0 = -1;
    dst->unkA8 = 0;
    dst->unkB4 = 0;
}
