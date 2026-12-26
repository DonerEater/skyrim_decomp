// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing after the merged CallableBase_1468790 in unmapped/support, whose text class it writes in another way, and CallableBase_13960d0 in the same folder
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReplyHandler1485290, ReplyHandler14853b0: GUESS(low) STANDIN; the callables of two replies
// Operation1485290, Operation14853b0: GUESS(low) STANDIN; the original owners are unknown
// ReplyText1485290: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the test for the heap block are the string's, but its move is a function of its own
// ReplyParams1485290, ReplyFunction1485290: GUESS(low); what these replies carry is not known
// OnReply, Function1486990, Function1486f70, Function1486810, a_result, a_text, a_params, a_other, owner: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "FixedString_1349f30.h"

// The text that these replies carry, with room for 512 characters inside the object. The merged CallableBase_1468790.h calls it
// bnet::ReplyText1460320, with InlineText as its base; that one tests for its heap block in another way.
class ReplyText1485290 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x1460320 as a function that cannot throw.
    ReplyText1485290(ReplyText1485290&& a_other) noexcept;  // callee at 0x1460320
};
static_assert(sizeof(ReplyText1485290) == 0x220, "ReplyText1485290 size");

using ReplyParams1485290 = bnet::CallbackParams<bnet_std::void_t, ReplyText1485290>;
static_assert(offsetof(ReplyParams1485290, result) == 0x10, "ReplyParams1485290::result offset");
static_assert(offsetof(ReplyParams1485290, info) == 0x18, "ReplyParams1485290::info offset");
static_assert(offsetof(ReplyParams1485290, service) == 0x238, "ReplyParams1485290::service offset");

// The function object that receives such a reply.
using ReplyFunction1485290 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams1485290&&)>;

// An operation in several steps. Its members are not known.
class Operation1485290
{
public:
    // Callee at 0x1486990, declared only: presumably records the error and its text and ends the operation.
    void Function1486990(std::uint64_t a_result, const char* a_text);
    // Callee at 0x1486f70, declared only: presumably starts the next step.
    void Function1486f70();

    // Passes the error on when the reply has one, and goes on with the operation otherwise.
    void OnReply(const ReplyParams1485290& a_params)
    {
        if (a_params.result != 0) {
            Function1486990(a_params.result, a_params.info.data());
        } else {
            Function1486f70();
        }
    }
};

// Another operation. Its members are not known.
class Operation14853b0
{
public:
    // Callee at 0x1486810, declared only: presumably records the error and its text and ends the operation.
    void Function1486810(std::uint64_t a_result, const char* a_text);

    // Passes the error on when the reply has one, and does nothing otherwise.
    void OnReply(const ReplyParams1485290& a_params)
    {
        if (a_params.result != 0) {
            Function1486810(a_params.result, a_params.info.data());
        }
    }
};

// Hands the reply to its operation.
struct ReplyHandler1485290
{
    void operator()(ReplyParams1485290 a_params) const { owner->OnReply(a_params); }

    Operation1485290* owner;  // 00
};
static_assert(sizeof(ReplyHandler1485290) == 0x08, "ReplyHandler1485290 size");

// Hands the reply to its operation.
struct ReplyHandler14853b0
{
    void operator()(ReplyParams1485290 a_params) const { owner->OnReply(a_params); }

    Operation14853b0* owner;  // 00
};
static_assert(sizeof(ReplyHandler14853b0) == 0x08, "ReplyHandler14853b0 size");
