// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a1170 Obj_14a1170::Obj_14a1170
// Adapted bodies: none
#include "FreeFunction_14a1170.h"

/// Default-construct Obj_14a1170, initializing its two strings, scalar fields, four arrays, and tail member.
Obj_14a1170::Obj_14a1170()
    : str00(GetEmptyStr_14a1170())
    , str08(GetEmptyStr_14a1170())
    , flag10(0)
    , flag11(0)
    , field14(0)
    , arr20()
    , arr40()
    , arr60()
    , arr80()
    , tailA0(0)
{
}
