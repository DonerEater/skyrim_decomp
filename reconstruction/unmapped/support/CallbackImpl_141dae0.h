// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; function boundaries from the community PDB table through the included ServiceRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the class templates come from the merged Callback.h and the text type from the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Response141dae0, ErrorText141dae0, Callback141da80, unk00, unk08, unk10, text: GUESS(low) STANDIN; the owner is unknown
// that these classes are instances of bnet::detail::CallbackImpl and bnet::Callback: inferred from the layout; the image does not name them
// bnet::detail::CallbackImpl, bnet::Callback, InlineText: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "ServiceRequest.h"

// What the request returns: some numbers and a text.
struct Response141dae0
{
    Response141dae0();

    std::uint64_t          unk00;  // 00
    std::uint64_t          unk08;  // 08
    std::uint16_t          unk10;  // 10
    InlineText<char, 0x50> text;   // 18
};
static_assert(sizeof(Response141dae0) == 0x88, "Response141dae0 size");

// The text of an error, with the default constructor that a reply still to come needs.
struct ErrorText141dae0 : InlineText<char, 0x200>
{
    ErrorText141dae0();
};
static_assert(sizeof(ErrorText141dae0) == 0x220, "ErrorText141dae0 size");

using Callback141da80 = bnet::Callback<Response141dae0, ErrorText141dae0>;
static_assert(offsetof(Callback141da80, params.info) == 0x78 + 0x98, "Callback141da80::params.info offset");
static_assert(offsetof(Callback141da80, params) == 0x78, "Callback141da80::params offset");
static_assert(offsetof(Callback141da80, isFilled) == 0x338, "Callback141da80::isFilled offset");
static_assert(sizeof(Callback141da80) == 0x340, "Callback141da80 size");

// Instantiated in the matching .cpp.
extern template class bnet::detail::CallbackImpl<1, Response141dae0, ErrorText141dae0>;
static_assert(sizeof(Callback141da80::Base) == 0x340, "the base has the same size");
