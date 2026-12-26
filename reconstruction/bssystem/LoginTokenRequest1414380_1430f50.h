// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Request1430f50, MakeRequest1430f50, Release1430f50, request, release, memory, a_session, a_callback, a_request: GUESS(low) STANDIN
// LoginTokenRequest1414380: from LoginTokenRequest1414380.h, labelled there
#pragma once

#include "LoginTokenRequest1414380.h"

// A request and the function that releases it.
struct Request1430f50
{
    LoginTokenRequest1414380* request;  // 00
    void (*release)(void* a_request);  // 08
};

void Release1430f50(void* a_request);  // address taken: 0x1431480, declared only

Request1430f50 MakeRequest1430f50(std::shared_ptr<Session>&& a_session, RequestCallback<Reply1414630>&& a_callback);  // compared: 0x1430f50
