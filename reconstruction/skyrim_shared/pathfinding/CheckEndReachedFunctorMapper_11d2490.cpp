// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11d2490 CheckEndReachedFunctorMapper::CheckEndReachedFunctorMapper
// CI hash: 0x11d2490 ??0CheckEndReachedFunctorMapper@@QEAA@PEAX00@Z
// Adapted bodies: none
#include "CheckEndReachedFunctorMapper_11d2490.h"

// Starts with the three functors, in room for exactly three.
CheckEndReachedFunctorMapper::CheckEndReachedFunctorMapper(void* a_first, void* a_second, void* a_third) : functors(3)
{
    functors.Push(a_first);
    functors.Push(a_second);
    functors.Push(a_third);
}
