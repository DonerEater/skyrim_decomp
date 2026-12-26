// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client, the callback's holder and the session lookup are included from FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Function13203c0, Operation_13b04f0, DeleteOperation_131d470, Function1320cc0, Operation_13b1120, DeleteOperation_131d4b0, Function1322060, Operation_13ca480, DeleteOperation_131d630, Function1322900, Operation_13b2530, DeleteOperation_131d730, Function13241d0, Operation_13cadd0, DeleteOperation_131d8f0: GUESS(low) STANDIN
// Response13203c0, Callback13203c0, SessionOperation13203c0, SessionLink13203c0, Slot00, unk18, unk148, unk14C, lock150, link, unk188, lock190, unk1B0, unk1B1, client, settings, Input13203c0, Fail_131f0b0, FailWithoutSession13203c0, CloneForSession13203c0, MakeOwned13203c0: GUESS(low) STANDIN
// SessionOperation13203c0::Slot03, Slot05, AsyncSlot00, AsyncSlot01, a_unk: GUESS(low); the names are those of the bases in Object130a390.h
// Slot1, Slot2, Clone, unk0000, session, result, memory, callback, kNotReady, kNoSession, Args, T: GUESS(low)
// a_session, a_input, a_callback, a_client, a_settings, a_release, a_args, a_error: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13126d0.h"
#include "FreeFunction_1308e90.h"
#include "Holder1305a60.h"

// What Callback13203c0::Clone makes for one request. It holds the session the request belongs to.
struct Response13203c0
{
    std::uint8_t  unk0000[0x19E8];  // 0000
    std::uint64_t session;          // 19E8
};
static_assert(offsetof(Response13203c0, session) == 0x19E8, "session offset");

// Receives the outcome of a request.
class Callback13203c0
{
public:
    virtual ~Callback13203c0();                               // 00
    virtual void Slot1();                                     // 01
    virtual void Slot2();                                     // 02
    virtual UniquePtr13126d0<Response13203c0> Clone() const;  // 03
};

// What the caller passes to the operation. Only its address is used.
struct Input13203c0;

// guess: links an operation to its session. A partial view: two shared pointers behind a table pointer.
class SessionLink13203c0
{
public:
    virtual void Slot00();  // 00, 0x1304560

    std::shared_ptr<Session> session;  // 08
    std::shared_ptr<void>    unk18;    // 18
};
static_assert(offsetof(SessionLink13203c0, unk18) == offsetof(Holder1305a60, shared), "SessionLink13203c0::unk18 offset");
static_assert(sizeof(SessionLink13203c0) == 0x28, "SessionLink13203c0 size");

// An operation for a session: a job made of others, and the operation that a proxy refers to. Its constructor, at 0x1431f40, is
// not reconstructed.
class SessionOperation13203c0 : public BufferedComposite130a390, public Node130a390
{
public:
    ~SessionOperation13203c0() override;
    void Slot03() override;                      // 03, 0x1433140
    void Slot05(std::uint64_t a_unk) override;   // 05, 0x14333f0
    void AsyncSlot00() override;                 // 0x14327e0, for the base at 0x120
    float AsyncSlot01() override;                // 0x13af420, for the base at 0x120

    std::int32_t                      unk148;       // 148
    float                             unk14C;       // 14C
    SRWLock1308e90                    lock150;      // 150
    SessionLink13203c0                link;         // 158
    ClientPart8*                      client;       // 180
    void*                             unk188;       // 188
    SRWLock1308e90                    lock190;      // 190
    UniquePtr13126d0<Response13203c0> callback;     // 198
    ClientSettings*                   settings;     // 1A8
    bool                              unk1B0;       // 1B0
    bool                              unk1B1;       // 1B1
};
static_assert(offsetof(SessionOperation13203c0, unk148) == 0x148, "SessionOperation13203c0::unk148 offset");
static_assert(offsetof(SessionOperation13203c0, link) == 0x158, "SessionOperation13203c0::link offset");
static_assert(offsetof(SessionOperation13203c0, client) == 0x180, "SessionOperation13203c0::client offset");
static_assert(offsetof(SessionOperation13203c0, callback) == 0x198, "SessionOperation13203c0::callback offset");
static_assert(sizeof(SessionOperation13203c0) == 0x1B8, "SessionOperation13203c0 size");

// One kind of operation for a session. It has no members of its own.
class Operation_13b04f0 : public SessionOperation13203c0
{
public:
    Operation_13b04f0(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b04f0, declared only
};
static_assert(sizeof(Operation_13b04f0) == 0x1B8, "Operation_13b04f0 size");
void DeleteOperation_131d470(void* a_operation);  // 0x131d470, declared only; its address is passed on

// One kind of operation for a session. It has no members of its own.
class Operation_13b1120 : public SessionOperation13203c0
{
public:
    Operation_13b1120(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b1120, declared only
};
static_assert(sizeof(Operation_13b1120) == 0x1B8, "Operation_13b1120 size");
void DeleteOperation_131d4b0(void* a_operation);  // 0x131d4b0, declared only; its address is passed on

// One kind of operation for a session. It has no members of its own.
class Operation_13ca480 : public SessionOperation13203c0
{
public:
    Operation_13ca480(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13ca480, declared only
};
static_assert(sizeof(Operation_13ca480) == 0x1B8, "Operation_13ca480 size");
void DeleteOperation_131d630(void* a_operation);  // 0x131d630, declared only; its address is passed on

// One kind of operation for a session. It has no members of its own.
class Operation_13b2530 : public SessionOperation13203c0
{
public:
    Operation_13b2530(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b2530, declared only
};
static_assert(sizeof(Operation_13b2530) == 0x1B8, "Operation_13b2530 size");
void DeleteOperation_131d730(void* a_operation);  // 0x131d730, declared only; its address is passed on

// One kind of operation for a session. It has no members of its own.
class Operation_13cadd0 : public SessionOperation13203c0
{
public:
    Operation_13cadd0(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13cadd0, declared only
};
static_assert(sizeof(Operation_13cadd0) == 0x1B8, "Operation_13cadd0 size");
void DeleteOperation_131d8f0(void* a_operation);  // 0x131d8f0, declared only; its address is passed on

// The results for a client that is not ready and for a session that is not known.
constexpr std::uint64_t kNotReady = 0x1000000000006;
constexpr std::uint64_t kNoSession = 0x3000000000000;

// Reports a_error to the callback and returns a proxy for the failed request.
Obj13109a0 Fail_131f0b0(std::uint64_t a_error, UniquePtr13126d0<Response13203c0>&& a_callback);  // callee at 0x131f0b0

// Reports that the session is not known.
inline Obj13109a0 FailWithoutSession13203c0(UniquePtr13126d0<Response13203c0>&& a_callback)
{
    return Fail_131f0b0(kNoSession, std::move(a_callback));
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr13126d0<Response13203c0> CloneForSession13203c0(const Callback13203c0& a_callback, std::uint64_t a_session)
{
    UniquePtr13126d0<Response13203c0> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

// Makes an object in memory from the installed allocator. The function that deletes it goes with it.
template <class T, class... Args>
UniquePtr13126d0<T> MakeOwned13203c0(void (*a_release)(void*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return UniquePtr13126d0<T>(new (memory) T(std::forward<Args>(a_args)...), a_release);
}

Obj13109a0 Function13203c0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x13203c0
Obj13109a0 Function1320cc0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1320cc0
Obj13109a0 Function1322060(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1322060
Obj13109a0 Function1322900(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1322900
Obj13109a0 Function13241d0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x13241d0
