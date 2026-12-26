// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function. The callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: declared and labelled in AuthenticationStatus.h
// bnet::MovableCallback: declared and labelled in MovableCallback.h
// AuthCallback, Release12a8f60, Function12a7f80: GUESS(low) STANDIN
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#pragma once

#include <cstddef>

#include "AuthenticationStatus.h"
#include "FreeFunction_14261c0.h"
#include "MovableCallback.h"

using AuthCallback = bnet::MovableCallback<bnet::UniquePtr<bnet::Account::AuthResult>, bnet::Account::AuthenticationStatus>;
static_assert(offsetof(AuthCallback, isFilled) == 0x19F0, "AuthCallback isFilled offset");
static_assert(sizeof(AuthCallback) == 0x19F8, "AuthCallback size");

void Release12a8f60(AuthCallback* a_callback);  // callee at 0x12a8f60: destroys the callback and gives its memory back

bnet::UniquePtr<AuthCallback> Function12a7f80(AuthCallback&& a_source);  // compared: 0x12a7f80
