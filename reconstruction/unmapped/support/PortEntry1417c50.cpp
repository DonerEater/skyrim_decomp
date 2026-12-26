// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for the shared pointer).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14179b0 std::allocate_shared
// CI hash: 0x14179b0 ??$allocate_shared@VPortEntry1417c50@@U?$HookAllocator1417c50@VPortEntry1417c50@@@@AEBV?$shared_ptr@UPeer1417c50@@@std@@AEBUCounterRef1417c50@@AEAGAEAGAEAG@std@@YA?AV?$shared_ptr@VPortEntry1417c50@@@0@AEBU?$HookAllocator1417c50@VPortEntry1417c50@@@@AEBV?$shared_ptr@UPeer1417c50@@@0@AEBUCounterRef1417c50@@AEAG33@Z
// 0x1417aa0 std::allocate_shared
// CI hash: 0x1417aa0 ??$allocate_shared@VPortEntry1417c50@@U?$HookAllocator1417c50@VPortEntry1417c50@@@@AEBV?$shared_ptr@UPeer1417c50@@@std@@AEBUCounterRef1417c50@@GGG@std@@YA?AV?$shared_ptr@VPortEntry1417c50@@@0@AEBU?$HookAllocator1417c50@VPortEntry1417c50@@@@AEBV?$shared_ptr@UPeer1417c50@@@0@AEBUCounterRef1417c50@@$$QEAG33@Z
// Adapted bodies: none
#include "PortEntry1417c50.h"

// Two callers' forms of the same call: one passes the three values as named variables, the other as temporaries.
template std::shared_ptr<PortEntry1417c50> std::allocate_shared<PortEntry1417c50>(
    const HookAllocator1417c50<PortEntry1417c50>&, const std::shared_ptr<Peer1417c50>&, const CounterRef1417c50&, std::uint16_t&, std::uint16_t&, std::uint16_t&);
template std::shared_ptr<PortEntry1417c50> std::allocate_shared<PortEntry1417c50>(
    const HookAllocator1417c50<PortEntry1417c50>&, const std::shared_ptr<Peer1417c50>&, const CounterRef1417c50&, std::uint16_t&&, std::uint16_t&&, std::uint16_t&&);
