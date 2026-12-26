// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members up to the operation are those of the merged Object1481fb0.
// SPDX-License-Identifier: CC0-1.0
// PrimaryBase130a390, Node130a390, Slot05, AsyncSlot00, AsyncSlot01: from Object130a390.h, labelled there
// OnlineOperation_1482d20, Session1481a20, ByteQueue1481a20, bnet::UniquePtr: from the included headers, labelled there
// OnlineTask_1482da0, kCancelled, unk40, unk48, unk50, unk58, unk60, unk1090, input, session, operation: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "Object1481a20.h"
#include "OnlineOperation_1482d20.h"
#include "UniquePtr.h"

// guess: a job with a byte queue. The merged Object1481fb0 is the same class as its destructor shows it; the base of that view
// declares only the destructor, so it has no Slot05.
class OnlineTask_1482da0 : public PrimaryBase130a390, public Node130a390
{
public:
    // The result that this function ends the job with.
    static constexpr std::uint64_t kCancelled = 0x200000000000B;

    bool Slot06() override;
    void AsyncSlot00() override;  // compared: 0x1482da0, for the base at 0x18
    float AsyncSlot01() override;

    void* unk40;                              // 0040
    void* unk48;                              // 0048
    void* unk50;                              // 0050
    void* unk58;                              // 0058
    std::uint64_t unk60[2];                   // 0060
    ByteQueue1481a20 input;                   // 0070
    void* unk1090;                            // 1090
    bnet::UniquePtr<Session1481a20> session;  // 1098
    OnlineOperation_1482d20 operation;               // 10A8
};
static_assert(offsetof(OnlineTask_1482da0, input) == 0x70, "OnlineTask_1482da0::input offset");
static_assert(offsetof(OnlineTask_1482da0, operation) == 0x10A8, "OnlineTask_1482da0::operation offset");
