// Source exposure: mixed (the pinned image listing; the executable's run-time type information through the included Callback.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bnet::Account::SteamExternalAuthInfo: EXE_RTTI; from the type of the shared block that GetAuthInfo makes
// AccountAgent, GetAuthInfo, client: GUESS(low) STANDIN; the class that owns the functions which take it is not identified
// gService_33516e0: GUESS(low)
// Obj1252f90, Function12904a0, Service_12e8b90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <memory>

#include "Callback.h"
#include "FreeFunction_12904a0.h"
#include "Obj1252f90.h"

namespace bnet { namespace Account {
class SteamExternalAuthInfo;
}}  // namespace bnet::Account

// A partial view of the objects that start the requests for one account, such as the merged bnet::Account of Account_12a3ca0.h, which
// has another partial view of the client.
struct AccountAgent
{
    // guess: returns what the platform knows about the signed-in user, or null when there is nothing.
    std::shared_ptr<bnet::Account::SteamExternalAuthInfo> GetAuthInfo();  // callee at 0x12a6b80

    Obj1252f90* client;  // 00
};
static_assert(offsetof(AccountAgent, client) == 0x00, "AccountAgent::client offset");

// The service that sends the requests. The function that BSAsyncRequest.h declares as GetService returns where this pointer is.
extern Service_12e8b90* gService_33516e0;  // global at 0x33516e0
