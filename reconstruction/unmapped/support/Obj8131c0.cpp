// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Obj813030 (the first four fields); the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8131c0 Obj8131c0::Function8131c0
// Adapted bodies: the first part of Obj8131c0::Function8131c0, from Obj813030::Function813030 of the merged unit unmapped/support/Obj813030
#include "Obj8131c0.h"

// Asks for the state of a_source and keeps it with a mark for state 2; states below 4 are kept as 0. Then clears the four
// points and has the other fields filled in.
Obj8131c0& Obj8131c0::Function8131c0(DataA813030* a_source)
{
    const auto result = Callee11df5a0(a_source->unk00, a_source->unk08, a_source->unk10, &unk01, &unk02);
    unk00 = result;
    unk03 = result == 2;
    if (result < 4) {
        unk00 = 0;
    }
    unk24.SetZero();
    unk30.SetZero();
    unk3C.SetZero();
    unk48.SetZero();
    Function813630(a_source);
    return *this;
}
