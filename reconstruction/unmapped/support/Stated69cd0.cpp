// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function follows the merged 0xd69c70 (reconstruction/unmapped/support/FreeFunction_d69c70.cpp), with the value passed as a class that cleans itself up; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd69cd0 Stated69cd0::Functiond69cd0
// CI hash: 0xd69cd0 ?Functiond69cd0@Stated69cd0@@QEAA_NVInputd69cd0@@@Z
// Adapted bodies: Stated69cd0::Functiond69cd0 from Functiond69c70 of the merged unmapped/support/FreeFunction_d69c70.cpp (CC0-1.0).
#include "Stated69cd0.h"

// Passes a copy of the value on for the current entry and returns the result. The entry is read before the value is copied.
bool Stated69cd0::Functiond69cd0(Inputd69cd0 a_input)
{
    void* const entry = current;
    return Functiond6a6a0(0, entry, a_input);
}
