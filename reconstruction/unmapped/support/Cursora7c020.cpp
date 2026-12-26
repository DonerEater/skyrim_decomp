// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0xa7bfc0 (unmapped/support/Cursora7bfc0.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0xa7c020 Cursora7c020::Cursora7c020
// CI hash: 0xa7c020 ??0Cursora7c020@@QEAA@AEBUPositiona7c020@@@Z
// Adapted bodies: the compared body, from its twin 0xa7bfc0 (unmapped/support/Cursora7bfc0.cpp, same change).
#include "Cursora7c020.h"

// Starts at the given place and marks the cursor as set.
Cursora7c020::Cursora7c020(const Positiona7c020& a_current) :
    current(a_current),
    isNull(false)
{
}
