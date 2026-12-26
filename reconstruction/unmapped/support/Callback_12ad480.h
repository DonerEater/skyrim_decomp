// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin unit Obj12ad400, whose unnamed class is replaced here by the class that the image's type information gives
// SPDX-License-Identifier: CC0-1.0
// AuthenticationCallback: GUESS(low)
// bnet::Callback, bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: declared and labelled in the included headers
#pragma once

#include <cstddef>

#include "AuthenticationStatus.h"
#include "Callback.h"

namespace bnet {

using AuthenticationCallback = Callback<UniquePtr<Account::AuthResult>, Account::AuthenticationStatus>;
static_assert(offsetof(AuthenticationCallback, params) == 0x78, "AuthenticationCallback::params offset");
static_assert(offsetof(AuthenticationCallback, isFilled) == 0x19F0, "AuthenticationCallback::isFilled offset");
static_assert(sizeof(AuthenticationCallback) == 0x19F8, "AuthenticationCallback size");

}  // namespace bnet
