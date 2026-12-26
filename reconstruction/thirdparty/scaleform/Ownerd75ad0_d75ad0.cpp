// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0xd75ad0 Ownerd75ad0::CanAcquire
// CI hash: 0xd75ad0 ?CanAcquire@Ownerd75ad0@@UEAA_NXZ
// 0xd760b0 Ownerd75ad0::Functiond760b0
// CI hash: 0xd760b0 ?Functiond760b0@Ownerd75ad0@@UEBA_NXZ
// Adapted bodies: none
#include "Ownerd75ad0_d75ad0.h"

// Says whether the count is still below the limit.
bool Ownerd75ad0::CanAcquire()
{
    return limit - taken.load(std::memory_order_relaxed) > 0;
}

// Says whether the count is still below the limit.
bool Ownerd75ad0::Functiond760b0() const
{
    return limit - taken.load(std::memory_order_relaxed) > 0;
}
