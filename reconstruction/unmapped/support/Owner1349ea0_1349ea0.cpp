// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1349ea0 Owner1349ea0::Function1349ea0
// CI hash: 0x1349ea0 ?Function1349ea0@Owner1349ea0@@SAPEAUElement1349ea0@@PEAU2@00@Z
// Adapted bodies: Function1349ea0 follows Owner13e3a50::Function13e3a50 (unmapped/support/Owner13e3a50_13e3a50.cpp), with another element.
#include "Owner1349ea0_1349ea0.h"

// Copies [a_first, a_last) onto the range starting at a_dest with the standard copy and returns the end of the
// written range; each element is assigned part by part.
Element1349ea0* Owner1349ea0::Function1349ea0(Element1349ea0* a_first, Element1349ea0* a_last, Element1349ea0* a_dest)
{
    return std::copy(a_first, a_last, a_dest);
}
