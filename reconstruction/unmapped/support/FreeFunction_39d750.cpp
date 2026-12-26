// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_39d710.cpp (CC0-1.0), the equality test of the same record; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x39d750 Function39d750
// CI hash: 0x39d750 ?Function39d750@@YA_NAEBUTriple39d710@@0@Z
// Adapted bodies: Function39d710 from unmapped/support/FreeFunction_39d710.cpp (CC0-1.0)
#include "FreeFunction_39d750.h"

// Check that all three components agree, as Function39d710 does.
inline bool operator==(const Triple39d710& a_left, const Triple39d710& a_right)
{
    bool equal = false;
    if (a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z) {
        equal = true;
    }
    return equal;
}

// Check whether any of the three components differs.
bool Function39d750(const Triple39d710& a_left, const Triple39d710& a_right)
{
    return !(a_left == a_right);
}
