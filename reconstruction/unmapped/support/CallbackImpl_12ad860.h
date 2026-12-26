// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin unit Obj12ad400, whose unnamed class is replaced here by the class that the image's type information gives
// SPDX-License-Identifier: CC0-1.0
// bnet::detail::CallbackImpl: EXE_RTTI; declared in the merged Callback.h
// AuthenticationCallback: declared and labelled in the included header
#pragma once

#include "Callback_12ad480.h"

namespace bnet {
namespace detail {

// Instantiated in the matching .cpp.
extern template class CallbackImpl<1, UniquePtr<Account::AuthResult>, Account::AuthenticationStatus>;

}  // namespace detail

static_assert(sizeof(AuthenticationCallback::Base) == 0x19F8, "CallbackImpl size for a sign-in");

}  // namespace bnet
