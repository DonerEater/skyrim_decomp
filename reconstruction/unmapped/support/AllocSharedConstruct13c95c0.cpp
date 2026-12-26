// Source exposure: mixed (this project's unit for 0x13c5d30; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13c95c0 AllocSharedConstruct13c95c0::Create13c95c0
// CI hash: 0x13c95c0 ?Create13c95c0@AllocSharedConstruct13c95c0@@SA?AV?$UniquePtr@VSessionObject13c5ee0@@@bnet@@PEAUAllocSharedConstruct5WrappersSharedRef@@0PEAXPEBI1@Z
#include "AllocSharedConstruct13c95c0.h"

// guess: allocates and constructs a session object, and returns its owner.
bnet::UniquePtr<SessionObject13c5ee0> AllocSharedConstruct13c95c0::Create13c95c0(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void* a_key, const std::uint32_t* a_number, void* a_argument)
{
    void* const memory = gAllocFn_3356368(sizeof(Session13c95c0));
    return bnet::UniquePtr<SessionObject13c5ee0>(Function1437c80(memory, *a_first, *a_second, a_key, *a_number, a_argument), &SessionObject13c5ee0::Delete);
}
