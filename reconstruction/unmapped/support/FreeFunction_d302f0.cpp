// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd302f0 Derivedd302f0::Derivedd302f0
// Adapted bodies: none
#include "FreeFunction_d302f0.h"

// Constructs Derivedd302f0 from BasePrimaryd302f0 and BaseSecondaryd302f0, retains a_arg1 in ptrC8, sets bit 0x80 in flags96, and initializes the remaining fields.
Derivedd302f0::Derivedd302f0(ObjArgd302f0* a_arg1, void* a_arg2, IdArgd302f0 a_arg3) :
    BasePrimaryd302f0(a_arg2, a_arg3),
    BaseSecondaryd302f0(),
    ptrC8(a_arg1),
    arrD0()
{
    flags96 |= 0x80u;
    qE8 = 0x5011;
    wF0 = 0;
    q100 = 0;
    q108 = 0;
    qB8 = 0;
    qB0 = 0;
    qC0 = 0;
    qF8 = 0;
}
