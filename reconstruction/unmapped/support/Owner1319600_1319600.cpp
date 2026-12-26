// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Owner1319590_1319590.h, which names the headers it includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1319600 Owner1319600::Function1319600
// CI hash: 0x1319600 ?Function1319600@Owner1319600@@SAPEAVOwner1319590@@AEBI0AEBUArgument13a4ac0@@AEA_N$$QEAPEAX$$QEAV?$UniquePtr@VBaseCallback@bnet@@@bnet@@@Z
// Adapted bodies: none.
// std::move: the standard library's own name
#include "Owner1319600_1319600.h"

#include <utility>

// Makes an Owner1319590 in memory from the library's allocation hook. The arguments go on to its constructor.
Owner1319590* Owner1319600::Function1319600(
    const std::uint32_t& a_first,
    const std::uint32_t& a_second,
    const Argument13a4ac0& a_third,
    bool& a_fourth,
    void*&& a_fifth,
    bnet::UniquePtr<bnet::BaseCallback>&& a_callback)
{
    return New1319590<Owner1319590>(
        a_first, a_second, a_third, a_fourth, std::move(a_fifth), std::move(a_callback));
}
