// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x54cee0 Derived_54cee0::Derived_54cee0
#include "FreeFunction_54cee0.h"

// Initializes the base object, lock, reserved small array, secondary small array, and trailing fields.
Derived_54cee0::Derived_54cee0(std::uint32_t a_cap) :
    Base_54cee0(),
    lock10(),
    cap1C(a_cap),
    arr20(a_cap),
    arr78(),
    field90(0),
    field98(0)
{
}
