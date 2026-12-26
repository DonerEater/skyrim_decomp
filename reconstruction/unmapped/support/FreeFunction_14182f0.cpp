// Source exposure: binary-analysis (the pinned image listing; merged CC0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14182f0 Function14182f0
// Adapted bodies: none
#include "FreeFunction_14182f0.h"

#include <utility>

// Allocates a shared port entry, boxes it into a release holder, and returns the wrapped result.
Result_14182f0 Function14182f0(
    std::shared_ptr<Peer1417c50> a_peer,
    const CounterRef1417c50&     a_counter,
    std::uint16_t                a_first,
    std::uint16_t                a_second,
    std::uint16_t                a_third)
{
    Result_14182f0 result;
    result.holder00 = Holder_14182f0(std::allocate_shared<PortEntry1417c50>(
        HookAllocator1417c50<PortEntry1417c50>(), a_peer, a_counter, a_first, a_second, a_third));
    return result;
}
