// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14040e0 Function14040e0
// CI hash: 0x14040e0 ?Function14040e0@@YAPEAURecord14040e0@@PEAXPEBU1@1PEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_14040e0.h"

// Copies the range to a_target and returns the end of the copy.
Record14040e0* Function14040e0(void*, const Record14040e0* a_first, const Record14040e0* a_last, Record14040e0* a_target)
{
    for (; a_first != a_last; ++a_first) {
        *a_target = *a_first;
        ++a_target;
    }
    return a_target;
}
