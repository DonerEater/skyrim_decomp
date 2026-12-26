// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ebd00 TriangleRef_11ebd00::IsValid
// Adapted bodies: none
#include "TriangleRef_11ebd00.h"

// Tells whether both parts of the reference are set.
bool TriangleRef_11ebd00::IsValid() const
{
    bool valid = true;
    if (mesh == nullptr) {
        valid = false;
    } else if (index == kInvalidIndex) {
        valid = false;
    }
    return valid;
}
