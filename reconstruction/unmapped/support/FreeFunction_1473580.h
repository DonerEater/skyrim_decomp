// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/Obj12da290.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Function1473580, Response1473580, Callback1473580, Slot1, Slot2, Clone, TokenText1473580, Request_1487cb0, Unk_03, Unk_04: GUESS(low) STANDIN
// Fail_12da290, DeleteRequest_14729e0, g_noSession_33d36a8: GUESS(low) STANDIN
// a_session, a_token, a_callback, a_request, a_error, a_sessionToken, unk000, unk078, unk080, text, session: GUESS(low)
// Obj12da290, FixedText, ServiceRequest, ServiceRequestBase, bnet::UniquePtr, SessionContext: declared and labelled in the included headers
// callback, token: GUESS(low) STANDIN; placeholder names
// Obj12da290: from unmapped/support/Obj12da290.h, labelled there
// CloneForSession, FindSession_13050d0, GetContext_12fc5f0, IsReady_12fce70, NewRequest, Session, Function1305590, SessionClient, SessionContext, Submit_13485b0, client: from unmapped/support/SessionCallback.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include "Obj12da290.h"
#include "SessionCallback.h"

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct Response1473580
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x228];  // 080
    FixedText<0x200> text;           // 2A8
    std::uint64_t    session;        // 4B8
};

static_assert(offsetof(Response1473580, text) == 0x2A8, "text offset");

static_assert(offsetof(Response1473580, session) == 0x4B8, "session offset");

// Receives the outcome of a request.
class Callback1473580
{
public:
    virtual ~Callback1473580();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual bnet::UniquePtr<Response1473580> Clone() const;  // 03
};

class TokenText1473580;

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_1487cb0 : public ServiceRequest<Response1473580>
{
public:
    Request_1487cb0(const char* a_sessionToken, const TokenText1473580& a_token,
                    bnet::UniquePtr<Response1473580>&& a_callback);  // 0x1487cb0, declared only
    ~Request_1487cb0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request_1487cb0) == 0x23040, "Request_1487cb0 size");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_33d36a8;

void DeleteRequest_14729e0(Request_1487cb0* a_request);  // callee at 0x14729e0, declared only

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj12da290.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj12da290 Fail_12da290(std::uint64_t a_error, bnet::UniquePtr<Response1473580>&& a_callback);  // callee at 0x12da290, declared only

Obj12da290 Function1473580(std::uint64_t a_session, const TokenText1473580& a_token, const Callback1473580& a_callback);  // compared: 0x1473580
