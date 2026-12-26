// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_13052c0.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionResponse, SessionCallback, Slot1, Slot2, Clone, Session, SessionClient, SessionContext, RequestQueue1319d50, GetContext_12fc5f0, Submit_13485b0, Submit_1319670, NewRequest, CloneForSession: GUESS(low) STANDIN
// Function1305590, Function1305850, FindSession_13050d0, IsReady_12fce70, a_request, client, queue, first, started, stopped, session, text, unk000, unk078, unk080, unk0000, unk1A53, unk1A55: GUESS(low)
// Obj13052c0: from unmapped/support/FreeFunction_13052c0.h, labelled there
// Obj1319700, PendingRequest1319d50: only named here; labelled in unmapped/support/Obj1319700.h and unmapped/support/FreeFunction_1319d50.h
// FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_13052c0.h"
#include "FreeFunction_14261c0.h"
#include "ServiceRequest.h"
#include "UniquePtr.h"

class Obj1319700;
class PendingRequest1319d50;

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct SessionResponse
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};
static_assert(offsetof(SessionResponse, text) == 0x2B0, "text offset");
static_assert(offsetof(SessionResponse, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class SessionCallback
{
public:
    virtual ~SessionCallback();                              // 00
    virtual void Slot1();                                    // 01
    virtual void Slot2();                                    // 02
    virtual bnet::UniquePtr<SessionResponse> Clone() const;  // 03
};

// A session of the service. It begins with Obj13052c0, the view that main's Function13052c0 works on.
class Session : public Obj13052c0
{
public:
    const char*   Function1305590();  // what main has as the free function Function1305590, on a view of its own
    std::uint32_t Function1305850();  // what main has as the free function Function1305850, on a view of its own
};

// Where the client keeps its requests.
struct RequestQueue1319d50
{
    void* first;  // 00
};

// The client of the service, which sends the requests. Partial view.
class SessionClient
{
public:
    // Submits a request and returns a handle for it.
    // guess: a template, because each caller gets a handle of another class; the game keeps one body for its equal instances.
    template <class Handle>
    Handle Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>&& a_request);  // callee at 0x13485b0, declared only

    Obj1319700 Submit_1319670(PendingRequest1319d50&& a_request);  // callee at 0x1319670, declared only

    std::uint8_t        unk000[0x6B0];  // 000
    RequestQueue1319d50 queue;          // 6B0
};
static_assert(offsetof(SessionClient, queue) == 0x6B0, "queue offset");

// The object the whole service hangs on. Client is the class of the client it holds.
template <class Client>
struct SessionContext
{
    std::uint8_t unk0000[0x1A52];  // 0000
    std::uint8_t started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t unk1A53;          // 1A53
    std::uint8_t stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t unk1A55[0x1B];    // 1A55
    Client*      client;           // 1A70
};

bool IsReady_12fce70();  // callee at 0x12fce70, declared only

SessionContext<SessionClient>* GetContext_12fc5f0();  // callee at 0x12fc5f0, declared only

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);  // callee at 0x13050d0, declared only

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
inline T* NewRequest(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
template <class Callback>
inline auto CloneForSession(const Callback& a_callback, std::uint64_t a_session) -> decltype(a_callback.Clone())
{
    auto result = a_callback.Clone();
    result->session = a_session;
    return result;
}
