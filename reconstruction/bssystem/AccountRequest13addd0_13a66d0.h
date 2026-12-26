// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Request13a66d0, MakeRequest13a66d0, Release13a66d0, request, release, memory, a_session, a_callback, a_request: GUESS(low) STANDIN
// AccountRequest13addd0: from AccountRequest13addd0.h, labelled there
#pragma once

#include "AccountRequest13addd0.h"

// A request and the function that releases it.
struct Request13a66d0
{
    AccountRequest13addd0* request;  // 00
    void (*release)(void* a_request);  // 08
};

void Release13a66d0(void* a_request);  // address taken: 0x13a6e10, declared only

Request13a66d0 MakeRequest13a66d0(std::shared_ptr<Session>&& a_session, RequestCallback<Reply13ae2a0>&& a_callback);  // compared: 0x13a66d0
