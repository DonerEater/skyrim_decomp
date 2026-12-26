// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd83370 Ownerd83370::Functiond83370
// CI hash: 0xd83370 ?Functiond83370@Ownerd83370@@QEAA_NI@Z
// Adapted bodies: none.
#include "Ownerd83370.h"

// Waits until the state has one of the flags or its low four bits reach 3, then returns whether it has one of the flags.
bool Ownerd83370::Functiond83370(std::uint32_t a_flags)
{
    BindLockd81740 lock(&sync->mutex);
    while ((state & kLowBits) < kEnough && !(state & a_flags)) {
        WaitFore14ef0(&sync->waitCond, &sync->mutex, 0xFFFFFFFF);
    }
    return (state & a_flags) != 0;
}
