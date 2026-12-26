// 0x427c80 Function427c80
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_427c80.h"

extern "C" bool Function427c80(void*, B427c80** ptr)
{
    B427c80* b = *ptr;
    C427c80* c = b ? b->c : 0;
    return c ? c->value == 1 : true;
}
