// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the request hand-over is adapted from this project's own reconstruction of 0x12f1960 (unmapped/support/FreeFunction_12f1960), which was not merged when this was written.
// Adapted bodies: the request hand-over, from unmapped/support/FreeFunction_12f1960.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::UniquePtr, bnet::Callback: EXE_RTTI; class names only
// Function13126d0, UniquePtr13126d0, Response13126d0, Callback13126d0, Session: GUESS(low) STANDIN
// a_amount, a_externalId: GUESS(low); after the field names that the constructor at 0x13a2730 writes them under
// NoOption13126d0, Request_13a2730, Client13126d0, Context13126d0, New13126d0, CloneForSession13126d0: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_13109a0, DeleteRequest_130f980, g_noSession_3358030: GUESS(low)
// a_data, a_release, a_other, a_session, a_option, a_callback, a_request, a_error, a_args, memory, result: GUESS(low)
// OptionalNumber13485b0, value, engaged, ClientPartB650, unk0750, OperationQueue, ClientPart0, ClientPart8, Push, Start, Submit, ClientSettings, SettingsRef, GetSettings, settings, a_settings, unk00, unk06B8, unk0018, unk0740, unkB650, unkB658, state, a_operation, proxy: GUESS(low) STANDIN
// data, release, session, client, value, engaged, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj13109a0, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "Obj13109a0.h"
#include "Object130a390.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr13126d0
{
public:
    using Release = void (*)(void*);

    UniquePtr13126d0(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr13126d0(UniquePtr13126d0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr13126d0(UniquePtr13126d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr13126d0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What Callback13126d0::Clone makes for one request. It holds the response that the request fills in.
struct Response13126d0
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};
static_assert(offsetof(Response13126d0, text) == 0x2B0, "text offset");
static_assert(offsetof(Response13126d0, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback13126d0
{
public:
    virtual ~Callback13126d0();             // 00
    virtual void Slot1();                   // 08
    virtual void Slot2();                   // 10
    virtual UniquePtr13126d0<Response13126d0> Clone() const;  // 18
};

class Session;

// guess: an optional one-byte setting; this function always leaves it out.
struct NoOption13126d0
{
    NoOption13126d0() :
        engaged(false)
    {}

    NoOption13126d0(const NoOption13126d0& a_other) :
        engaged(false)
    {
        if (a_other.engaged) {
            value = a_other.value;
            engaged = true;
        }
    }

    ~NoOption13126d0()
    {
        if (engaged) {
            engaged = false;
        }
    }

    std::uint8_t value;    // 00
    bool         engaged;  // 01
};

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_13a2730 : public ServiceRequest<Response13126d0>
{
public:
    Request_13a2730(std::shared_ptr<Session> a_session, std::uint64_t a_amount, const char* a_externalId, NoOption13126d0 a_option, UniquePtr13126d0<Response13126d0>&& a_callback);  // 0x13a2730, declared only
    ~Request_13a2730() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request_13a2730) == 0x23040, "Request_13a2730 size");

// Takes over operations, which are jobs of the class PrimaryBase130a390.
class OperationQueue
{
public:
    virtual void Push(UniquePtr13126d0<PrimaryBase130a390> a_operation) = 0;  // 00

    // Makes the proxy for an operation, then hands the operation over.
    template <class T>
    Obj13109a0 Start(UniquePtr13126d0<T>&& a_operation)
    {
        Obj13109a0 proxy(a_operation.data);
        Push(std::move(a_operation));
        return proxy;
    }
};

// The first base of the client. guess: polymorphic, because it takes the eight bytes of a table pointer.
class ClientPart0
{
public:
    virtual ~ClientPart0();
};

// The second base of the client, polymorphic for the same reason. The session operations keep a pointer to it.
class ClientPart8
{
public:
    virtual ~ClientPart8();
};

// The settings inside the client. The compared functions use only their address.
struct ClientSettings
{
    std::uint64_t unk00;  // 00
};

// Refers to the client's settings.
class SettingsRef
{
public:
    // Keeps the address of the settings.
    explicit SettingsRef(ClientSettings* a_settings) :
        settings(a_settings)
    {}

    ClientSettings* settings;  // 00
};

// guess: a number that may be absent. Submit_13485b0 passes the address of the client's one to MakeOperation_13e5690.
struct OptionalNumber13485b0
{
    std::uint64_t value;    // 00
    bool          engaged;  // 08
};
static_assert(sizeof(OptionalNumber13485b0) == 0x10, "OptionalNumber13485b0 size");

// Something the client points to. Submit_13485b0 passes the pointer to MakeOperation_13e5690; nothing else of it is known.
struct ClientPartB650;

// The client that sends the requests. guess: its queue is a private base, and Submit is how others reach it.
class Client13126d0 : public ClientPart0, public ClientPart8, private OperationQueue
{
public:
    // Makes an operation that sends a request, and starts it.
    Obj13109a0 Submit_13485b0(UniquePtr13126d0<ServiceRequestBase>&& a_request);  // compared: 0x13485b0

    // Starts an operation on the client's queue, which callers cannot reach because it is a private base.
    template <class T>
    Obj13109a0 Submit(UniquePtr13126d0<T>&& a_operation)
    {
        return Start(std::move(a_operation));
    }

    // Refers to the settings inside the client.
    SettingsRef GetSettings() { return SettingsRef(&settings); }

    std::uint8_t   unk0018[0x698];  // 0018
    ClientSettings settings;        // 06B0
    std::uint8_t   unk06B8[0x88];   // 06B8
    OptionalNumber13485b0 unk0740;  // 0740
    std::uint8_t   unk0750[0xAF00]; // 0750
    ClientPartB650* unkB650;        // B650
    std::uint8_t   unkB658[0x308];  // B658
    std::uint32_t  state;           // B960
};
static_assert(offsetof(Client13126d0, settings) == 0x6B0, "settings offset");
static_assert(offsetof(Client13126d0, unk0740) == 0x740, "unk0740 offset");
static_assert(offsetof(Client13126d0, unkB650) == 0xB650, "unkB650 offset");
static_assert(offsetof(Client13126d0, state) == 0xB960, "state offset");

// The object the whole service hangs on.
struct Context13126d0
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    std::unique_ptr<Client13126d0> client;  // 1A70; guess: owned by the context
};
static_assert(offsetof(Context13126d0, started) == 0x1A52, "started offset");
static_assert(offsetof(Context13126d0, stopped) == 0x1A54, "stopped offset");
static_assert(offsetof(Context13126d0, client) == 0x1A70, "client offset");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358030;

bool IsReady_12fce70();
Context13126d0* GetContext_12fc5f0();
std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);
void DeleteRequest_130f980(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj13109a0.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj13109a0 Fail_13109a0(std::uint64_t a_error, UniquePtr13126d0<Response13126d0>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New13126d0(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr13126d0<Response13126d0> CloneForSession13126d0(const Callback13126d0& a_callback, std::uint64_t a_session)
{
    UniquePtr13126d0<Response13126d0> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj13109a0 Function13126d0(std::uint64_t a_session, std::uint64_t a_amount, const char* a_externalId, const Callback13126d0& a_callback);  // compared: 0x13126d0
