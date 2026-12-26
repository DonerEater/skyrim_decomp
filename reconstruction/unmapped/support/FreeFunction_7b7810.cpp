// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b7810 Function7b7810
// CI hash: 0x7b7810 ?Function7b7810@@YA_NPEBUEntry7b7810@@@Z
// Adapted bodies: none.
#include "FreeFunction_7b7810.h"

// Tells whether the kind number at +04 is one of the two accepted numbers.
bool Function7b7810(const Entry7b7810* a_entry)
{
    switch (a_entry->unk04) {
    case kFirstType7b7810:
    case kLastType7b7810:
        return true;
    default:
        return false;
    }
}
