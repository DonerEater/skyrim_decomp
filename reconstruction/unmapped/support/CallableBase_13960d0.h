// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing; the declarations of the reply types follow the merged CallableBase_1468790 in unmapped/support and CallableBase_13aa670 in unmapped/support of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0); callees and offsets are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReplyText13960d0: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the test for the heap block are the string's, but its move is a function of its own
// ReplyParams13960d0, ReplyFunction13960d0: GUESS(low); what these replies carry is not known
// ReplyHandler13960d0, ReplyHandler13962f0: GUESS(low) STANDIN; the callables of two replies
// Operation13960d0: GUESS(low) STANDIN; the original owner is unknown
// OnReply, Function1397730, a_result, a_text, a_params, a_other, owner, result, unk10, isFinished: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low); virtual slots whose names are unknown
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t: declared and labelled in Callback.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in FixedString_1349f30.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Callback.h"
#include "FixedString_1349f30.h"

// The text that these replies carry, with room for 512 characters inside the object. The pull request named above calls it
// ReplyText14252e0, with the merged InlineText as its base; that one tests for its heap block in another way.
class ReplyText13960d0 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x1386720 as a function that cannot throw.
    ReplyText13960d0(ReplyText13960d0&& a_other) noexcept;  // callee at 0x1386720
};
static_assert(sizeof(ReplyText13960d0) == 0x220, "ReplyText13960d0 size");

using ReplyParams13960d0 = bnet::CallbackParams<bnet_std::void_t, ReplyText13960d0>;
static_assert(offsetof(ReplyParams13960d0, result) == 0x10, "ReplyParams13960d0::result offset");
static_assert(offsetof(ReplyParams13960d0, info) == 0x18, "ReplyParams13960d0::info offset");
static_assert(offsetof(ReplyParams13960d0, service) == 0x238, "ReplyParams13960d0::service offset");

// The function object that receives such a reply.
using ReplyFunction13960d0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams13960d0&&)>;

// An operation that waits for replies.
class Operation13960d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();  // slot 0x04; guess: ends the operation

    // Callee at 0x1397730, declared only: presumably records the error and its text and ends the operation.
    void Function1397730(std::uint64_t a_result, const char* a_text);

    // Passes the error on when the reply has one. Otherwise ends the operation, unless that was done before.
    void OnReply(const ReplyParams13960d0& a_params)
    {
        if (a_params.result != 0) {
            Function1397730(a_params.result, a_params.info.data());
        // The exchange lets only the first caller go on. guess: replies can arrive on several threads.
        } else if (!_InterlockedExchange8(&isFinished, 1)) {
            Slot04();
        }
    }

    std::uint64_t result;      // 08, guess: 0x1397730 only records an error while this is 0
    std::uint8_t  unk10;       // 10
    char          isFinished;  // 11
};
static_assert(offsetof(Operation13960d0, result) == 0x08, "Operation13960d0::result offset");
static_assert(offsetof(Operation13960d0, isFinished) == 0x11, "Operation13960d0::isFinished offset");

// Hands the first kind of reply to its operation.
struct ReplyHandler13960d0
{
    void operator()(ReplyParams13960d0 a_params) const { owner->OnReply(a_params); }

    Operation13960d0* owner;  // 00
};
static_assert(sizeof(ReplyHandler13960d0) == 0x08, "ReplyHandler13960d0 size");

// Hands the second kind of reply to its operation, in the same way.
struct ReplyHandler13962f0
{
    void operator()(ReplyParams13960d0 a_params) const { owner->OnReply(a_params); }

    Operation13960d0* owner;  // 00
};
static_assert(sizeof(ReplyHandler13962f0) == 0x08, "ReplyHandler13962f0 size");
