// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; declarations shared by the units that build, move or destroy the callback of a sign-in
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: EXE_RTTI; the members are not named there
// AuthenticationStep, steps, info, unk428, unk430: GUESS(low) STANDIN
// bnet::HttpResponseInfo: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

namespace bnet {
namespace Account {

// What a sign-in returns; only its owning pointer is used here.
class AuthResult;

// One step of signing in: what its reply said, and two values that are not identified.
struct AuthenticationStep
{
    AuthenticationStep() : unk428(false), unk430(0) {}

    HttpResponseInfo info;    // 000
    bool             unk428;  // 428
    std::uint64_t    unk430;  // 430
};
static_assert(offsetof(AuthenticationStep, unk428) == 0x428, "AuthenticationStep::unk428 offset");
static_assert(offsetof(AuthenticationStep, unk430) == 0x430, "AuthenticationStep::unk430 offset");
static_assert(sizeof(AuthenticationStep) == 0x438, "AuthenticationStep size");

class AuthenticationStatus
{
public:
    AuthenticationStatus() = default;
    // noexcept: the exception data of 0x12a7f80 has no unwind state for the callable while this runs.
    AuthenticationStatus(AuthenticationStatus&& a_other) noexcept;  // callee at 0x12abbe0

    AuthenticationStep steps[6];  // 0000
};
static_assert(sizeof(AuthenticationStatus) == 0x1950, "AuthenticationStatus size");

}  // namespace Account
}  // namespace bnet
