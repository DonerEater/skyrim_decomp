// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14625c0 Derived_14625c0::~Derived_14625c0
// Adapted bodies: none
#include "FreeFunction_14625c0.h"

/// Unregister the secondary base before destroying all members and bases.
Derived_14625c0::~Derived_14625c0()
{
    UnregisterSecondary_14625c0(this);
}
