// Source exposure: mixed (the pinned image listing; Callback.h, which draws on the executable's run-time type information, Obj134ddb0_134ddb0.h and Allocator3356368.h; names from these headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x12c7da0 (unmapped/support/Obj12c7da0) for the way the object copies itself (it copies another object of this kind); the rest is from the pinned image listing.
// Owner1302af0, Function1302af0, Params1302af0, TextCallback1302af0, a_source, memory: GUESS(low) STANDIN; the owner of the function is not identified
// bnet::Callback, bnet::CallbackParams, CallbackImpl, bnet_std::void_t, info, service: from unmapped/support/Callback.h, labelled there
// InlineText134ddb0: from unmapped/support/Obj134ddb0_134ddb0.h, labelled there
// g_allocator3356368, Allocator3356368::acquire: from unmapped/support/Allocator3356368.h, labelled there (included by the .cpp)
#pragma once

#include <cstddef>

#include "Callback.h"
#include "Obj134ddb0_134ddb0.h"

// guess: the parameters of a request whose reply is one text, with room for 511 characters and the terminator in place. Another header
// on main declares this type too, but its text has no constructor that starts it empty.
using Params1302af0 = bnet::CallbackParams<bnet_std::void_t, InlineText134ddb0<0x1FF>>;
static_assert(offsetof(Params1302af0, info) == 0x18, "Params1302af0::info offset");
static_assert(offsetof(Params1302af0, service) == 0x238, "Params1302af0::service offset");
static_assert(sizeof(Params1302af0) == 0x240, "Params1302af0 size");

// The callback of such a request. In the pinned image its table is at 0x1ae7b00 and the table of its base CallbackImpl at 0x1ae7ae8.
using TextCallback1302af0 = bnet::Callback<bnet_std::void_t, InlineText134ddb0<0x1FF>>;
static_assert(sizeof(TextCallback1302af0) == 0x2C0, "TextCallback1302af0 size");

// Placeholder owner of the compared function.
class Owner1302af0
{
public:
    // Copies the callback into a new heap object and returns it.
    static TextCallback1302af0* Function1302af0(const TextCallback1302af0& a_source);  // compared: 0x1302af0
};
