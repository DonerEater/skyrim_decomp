// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f25a0 Function13f25a0
// Adapted bodies: none
#include "FreeFunction_13f25a0.h"

// Moves the record into a_place.
Record13f25a0* Function13f25a0(Record13f25a0* a_place, Record13f25a0&& a_other)
{
    return new (a_place) Record13f25a0(static_cast<Record13f25a0&&>(a_other));
}
