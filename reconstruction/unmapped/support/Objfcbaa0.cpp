// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfcbaa0 Objfcbaa0::GetNext
// Adapted bodies: none
#include "Objfcbaa0.h"

// Returns the entry behind this one.
Objfcbaa0* Objfcbaa0::GetNext()
{
    return reinterpret_cast<Objfcbaa0*>(reinterpret_cast<__m128*>(this) + g_entrySizes20cf6a8[GetKind()]);
}
