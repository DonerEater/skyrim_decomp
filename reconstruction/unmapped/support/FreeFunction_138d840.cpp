// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138d840 Function138d840
// Adapted bodies: none.
#include "FreeFunction_138d840.h"

// Creates and initializes a TargetObject138d840 from a duration in seconds and a pair of shared handles.
TargetObject138d840* Function138d840(
    const std::int64_t* a_seconds,
    const SourcePair138d840* a_source)
{
    return ::new (g_acquireBlockFn_138d840(sizeof(TargetObject138d840)))
        TargetObject138d840(*a_seconds * 1000000000LL, a_source);
}
