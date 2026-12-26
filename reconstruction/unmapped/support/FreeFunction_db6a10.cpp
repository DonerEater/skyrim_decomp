// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the merged 0xdb6a60 (reconstruction/unmapped/support/FreeFunction_db6a60), whose declarations it includes; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6a10 Functiondb6a10
// CI hash: 0xdb6a10 ?Functiondb6a10@@YAXPEAVCalldb6a60@@@Z
// Adapted bodies: Functiondb6a10 from Functiondb6a60 of the merged unmapped/support/FreeFunction_db6a60.cpp (CC0-1.0).
#include "FreeFunction_db6a10.h"

#include <cmath>

// Stores the absolute value of the first argument as the result of the call.
void Functiondb6a10(Calldb6a60* a_call)
{
    const double value = std::fabs(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
