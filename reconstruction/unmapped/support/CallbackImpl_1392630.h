// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; function boundaries from the community PDB table through the included ServiceRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the class templates come from the merged Callback.h and the text type from the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Response1392630, ErrorText1392630, Callback1392550, unk00, text: GUESS(low) STANDIN; the owner is unknown
// that these classes are instances of bnet::detail::CallbackImpl and bnet::Callback: inferred from the layout; the image does not name them
// bnet::detail::CallbackImpl, bnet::Callback, InlineText: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "ServiceRequest.h"

// What the request returns: a number and a text.
struct Response1392630
{
    Response1392630();

    std::int32_t            unk00;  // 000
    InlineText<char, 0x7D0> text;   // 008
};
static_assert(sizeof(Response1392630) == 0x7F8, "Response1392630 size");

// The text of an error, with the default constructor that a reply still to come needs.
struct ErrorText1392630 : InlineText<char, 0x200>
{
    ErrorText1392630();
};
static_assert(sizeof(ErrorText1392630) == 0x220, "ErrorText1392630 size");

using Callback1392550 = bnet::Callback<Response1392630, ErrorText1392630>;
static_assert(offsetof(Callback1392550, params.info) == 0x78 + 0x808, "Callback1392550::params.info offset");
static_assert(offsetof(Callback1392550, params) == 0x78, "Callback1392550::params offset");
static_assert(offsetof(Callback1392550, isFilled) == 0xAA8, "Callback1392550::isFilled offset");
static_assert(sizeof(Callback1392550) == 0xAB0, "Callback1392550 size");

// Instantiated in the matching .cpp.
extern template class bnet::detail::CallbackImpl<1, Response1392630, ErrorText1392630>;
static_assert(sizeof(Callback1392550::Base) == 0xAB0, "the base has the same size");
