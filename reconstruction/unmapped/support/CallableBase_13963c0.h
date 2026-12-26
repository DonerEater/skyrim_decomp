// Source exposure: mixed (type names of the executable, through the included headers; the pinned image listing).
// Code origin: adapted from the merged CallableBase_12ca820 (unmapped/support) and from CallableBase_13aa670 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the call operators, from the reply handlers of CallableBase_13aa670.h of the pull request, which follow the merged ones
// ResultHandler13963c0, ReplyHandler141b790: GUESS(low) STANDIN; the callables of two replies, named by address
// Response13963c0, Response141b790: GUESS(low); what the replies carry is not known
// ResultParams, ResultFunction, ReplyParams, ReplyFunction: GUESS(low)
// Function13938b0, Function141b1d0, unk00, unk08, object, text, unk68, unk70, unk78, callback, a_params, a_result: GUESS(low)
// Object13963c0: GUESS(low) STANDIN; declared only
// MovedText: from unmapped/support/MovedText.h, labelled there
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, BaseCallback, UniquePtr: declared and labelled in Callback.h and UniquePtr.h
// Status12eea70: GUESS(low) STANDIN; declared in the included header FreeFunction_130b4b0.h. bnet::HttpResponseInfo has the same members, but the compiler writes out its move here, which the image does not
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"
#include "FreeFunction_130b4b0.h"
#include "MovedText.h"
#include "UniquePtr.h"

// What the first handler holds without keeping it alive. Declared only.
struct Object13963c0;

struct Response13963c0;
struct Response141b790;

using ResultParams = bnet::CallbackParams<bnet::UniquePtr<Response13963c0>, Status12eea70>;
static_assert(offsetof(ResultParams, result) == 0x18, "ResultParams::result offset");
static_assert(offsetof(ResultParams, info) == 0x20, "ResultParams::info offset");
static_assert(offsetof(ResultParams, service) == 0x448, "ResultParams::service offset");
using ReplyParams = bnet::CallbackParams<bnet::UniquePtr<Response141b790>, Status12eea70>;

// The function objects that receive such replies.
using ResultFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ResultParams&&)>;
using ReplyFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams&&)>;

// Acts on the result of a request; the rest of the reply is dropped.
struct ResultHandler13963c0
{
    void operator()(ResultParams a_params) { Function13938b0(a_params.result); }

    // guess: goes on with the next request when the result is zero, and reports the failure otherwise.
    void Function13938b0(std::uint64_t a_result);  // callee at 0x13938b0

    std::shared_ptr<void>               unk00;     // 00
    std::weak_ptr<Object13963c0>        object;    // 10, asked for before the next request is made
    MovedText<0x28>                     text;      // 20
    std::uint64_t                       unk68;     // 68
    void*                               unk70;     // 70
    void*                               unk78;     // 78
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 80, handed on to the next request
};
static_assert(offsetof(ResultHandler13963c0, callback) == 0x80, "ResultHandler13963c0::callback offset");
static_assert(sizeof(ResultHandler13963c0) == 0x90, "the deleting destructor at 0x1392410 frees a wrapper of 0x98");

// Hands a reply on to a callback of its own.
struct ReplyHandler141b790
{
    void operator()(ReplyParams a_params) { Function141b1d0(a_params); }

    // guess: moves the reply into the callback, which it then queues, or runs at once when it has no queue.
    void Function141b1d0(ReplyParams& a_params);  // callee at 0x141b1d0

    void*                               unk00;     // 00
    void*                               unk08;     // 08, guess: the queue; can be null
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 10
};
static_assert(offsetof(ReplyHandler141b790, callback) == 0x10, "ReplyHandler141b790::callback offset");
static_assert(sizeof(ReplyHandler141b790) == 0x20, "the deleting destructor at 0x141b110 frees a wrapper of 0x28");
