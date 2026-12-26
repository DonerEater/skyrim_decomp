// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members are those of the merged Operation1481a20.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::AsyncOperation, AsyncSlot00, AsyncSlot01, PeerLink1481a20: from the included header, labelled there
// OnlineOperation_1482d20, link: GUESS(low) STANDIN
#pragma once

#include "Object1481a20.h"

#include <cstddef>

// The operation that the jobs of 0x1482d20 and 0x1482da0 hold. Table: 0x1ad9230, as in the merged Operation1481a20.
// It is the class of bnet::AsyncOperationProxy in AsyncOperationProxy_12ed570.h, whose view of the base has the constructor and
// cannot be included together with the base used here.
// final: GUESS(low); both jobs call its slot without going through the table.
class OnlineOperation_1482d20 final : public bnet::impl::AsyncOperation
{
public:
    void AsyncSlot00() override;  // 00, callee at 0x12ed610: gives the operation up
    float AsyncSlot01() override;

    PeerLink1481a20 link;  // 10
};
static_assert(offsetof(OnlineOperation_1482d20, link) == 0x10, "OnlineOperation_1482d20::link offset");
static_assert(sizeof(OnlineOperation_1482d20) == 0x28, "OnlineOperation_1482d20 size");
