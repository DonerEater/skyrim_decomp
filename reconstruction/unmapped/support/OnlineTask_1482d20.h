// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members up to the operation are those of the merged Object1481b80.
// SPDX-License-Identifier: CC0-1.0
// BufferedComposite130a390, Node130a390, Slot05, AsyncSlot00, AsyncSlot01: from Object130a390.h, labelled there
// OnlineOperation_1482d20, bnet::impl::FixedString, bnet::impl::StdAllocator: from the included headers, labelled there
// OnlineTask_1482d20, kCancelled, unk148, unk150, unk158, unk160, unk168, text, unk210, operation: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "Object130a390.h"
#include "Object1481a20.h"
#include "OnlineOperation_1482d20.h"

// guess: a job that sends a request. The merged Object1481b80 is the same class as its destructor shows it. That view is final, but
// this function calls Slot05 through the table, so the class is declared open here.
class OnlineTask_1482d20 : public BufferedComposite130a390, public Node130a390
{
public:
    // The result that this function ends the job with.
    static constexpr std::uint64_t kCancelled = 0x200000000000B;

    bool Slot06() override;
    void AsyncSlot00() override;  // compared: 0x1482d20, for the base at 0x120
    float AsyncSlot01() override;

    void* unk148;  // 148
    void* unk150;  // 150
    void* unk158;  // 158
    void* unk160;  // 160
    void* unk168;  // 168

    bnet::impl::FixedString<128, 1, 1, bnet::impl::StdAllocator<char>> text;  // 170

    std::int32_t            unk210;     // 210
    OnlineOperation_1482d20 operation;  // 218
};
static_assert(offsetof(OnlineTask_1482d20, text) == 0x170, "OnlineTask_1482d20::text offset");
static_assert(offsetof(OnlineTask_1482d20, operation) == 0x218, "OnlineTask_1482d20::operation offset");
