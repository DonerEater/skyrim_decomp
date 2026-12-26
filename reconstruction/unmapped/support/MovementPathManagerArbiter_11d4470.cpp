// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information; Fallout 4 sibling (f4_decomp) names through the included header).
// Code origin: adapted from the merged twin reconstruction/skyrim/ai/movement/IMovementQueryPathingState_11d4530.cpp (the next query of the same class)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header; no other
// BSReadWriteLock, BSReadLockGuard, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// 0x11d4470 MovementPathManagerArbiter_11d4470::HasRequestInState0
// CI hash: 0x11d4470 ?HasRequestInState0@MovementPathManagerArbiter_11d4470@@UEAA_NXZ
#include "MovementPathManagerArbiter_11d4470.h"

// Tells, under the read lock, whether a pathing request is held and its state is 0.
bool MovementPathManagerArbiter_11d4470::HasRequestInState0()
{
    BSReadLockGuard guard(lock);
    return request.ptr != nullptr && pathingState == 0;
}
