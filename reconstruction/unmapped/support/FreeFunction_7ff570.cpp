// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7ff570 Function7ff570
// Adapted bodies: none
#include "FreeFunction_7ff570.h"

// Tells whether the number is one of the three accepted types.
bool Function7ff570(std::uint32_t a_type)
{
    bool accepted = false;
    switch (a_type) {
    case kType0C:
    case kType17:
    case kType18:
        accepted = true;
        break;
    default:
        break;
    }
    return accepted;
}
