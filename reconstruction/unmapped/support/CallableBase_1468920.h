// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper and the text of the reply come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, CallbackParams, ReplyText1460320: declared and labelled in the included headers; the tables that hold this function carry no type information, but have the same slots
// ErrorText1468920, Response1468920, unk00, unk08, Params1468920, Function1468920: GUESS(low) STANDIN
// Request1468920, OnResponse_1469e20, Handler1468920, request: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "CallableBase_1468790.h"
#include "Callback.h"

namespace bnet {

// The text of an error. The merged ReplyText1460320 with the exception specification that its move has in the image;
// where the merged class is used that makes no difference.
class ErrorText1468920 : public ReplyText1460320
{
public:
    // noexcept: the exception data of the image marks 0x1460320 as a function that cannot throw.
    ErrorText1468920(ErrorText1468920&& a_other) noexcept;  // callee at 0x1460320
};
static_assert(sizeof(ErrorText1468920) == 0x220, "ErrorText1468920 size");

// What the request returns; the callback only passes it on.
struct Response1468920
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Response1468920) == 0x10, "Response1468920 size");

// These requests report an error text where the others report the HTTP reply.
using Params1468920 = CallbackParams<Response1468920, ErrorText1468920>;
static_assert(offsetof(Params1468920, response) == 0x08, "Params1468920::response offset");
static_assert(offsetof(Params1468920, result) == 0x18, "Params1468920::result offset");
static_assert(offsetof(Params1468920, info) == 0x20, "Params1468920::info offset");
static_assert(offsetof(Params1468920, service) == 0x240, "Params1468920::service offset");

using Function1468920 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params1468920&&)>;

class Request1468920
{
public:
    void OnResponse_1469e20(const Params1468920& a_params);  // callee at 0x1469e20
};

// The callback that the request leaves for its reply.
struct Handler1468920
{
    // Takes the reply over and lets the request look at it.
    void operator()(Params1468920 a_params) const { request->OnResponse_1469e20(a_params); }

    Request1468920* request;  // 00
};

}  // namespace bnet
