// Source exposure: mixed (this project's unit for 0x13b6a60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Reply_1466070, ReplySink_1466070, ReplyComposite_1466070: GUESS(low) STANDIN
// Take_12dd9e0, a_reply, unk00, unk0E0, lastError, isFinished, unk150, reply, sink: GUESS(low)
// bnet, UniquePtr, SequentialComposite130a960, SingleBuffer130a960, Slot03, object, error: from the included headers, labelled there
#pragma once

#include "SequentialComposite130a960.h"

#include <cstddef>
#include <cstdint>
#include <utility>

// guess: a finished reply.
class Reply_1466070;

// guess: takes the finished reply. A partial view.
struct ReplySink_1466070
{
    void Take_12dd9e0(bnet::UniquePtr<Reply_1466070>&& a_reply);  // callee at 0x12dd9e0

    void* unk00;  // 00
};

// A composite whose children run one after the other and that hands a reply on at its end.
class ReplyComposite_1466070 : public SequentialComposite130a960<SingleBuffer130a960>
{
public:
    void Slot03() override;  // 03, compared: 0x1466070

    std::uint64_t                   unk0E0[12];  // 0E0
    std::uint64_t                   lastError;   // 140
    bool                            isFinished;  // 148
    std::uint64_t                   unk150[3];   // 150
    bnet::UniquePtr<Reply_1466070>  reply;       // 168
    ReplySink_1466070               sink;        // 178
};
static_assert(offsetof(ReplyComposite_1466070, lastError) == 0x140, "lastError offset");
static_assert(offsetof(ReplyComposite_1466070, reply) == 0x168, "reply offset");
