// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: written from the pinned image listing over the merged Callback.h and Object130a390.h; the order of the steps, the copy of the callback and the hand-over follow the merged models unmapped/support/FreeFunction_1313330 (0x1313330) and unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0).
// Adapted bodies: CloneForService and MakeUnique, from CloneForSession1313330 and New1313330 (unmapped/support/FreeFunction_1313330.h, this project, CC0-1.0) and MakeRequest (unmapped/support/FreeFunction_12e1aa0.h, this project, CC0-1.0); the compared bodies, from unmapped/support/FreeFunction_1313330.cpp.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy, bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: EXE_RTTI STANDIN; the names, the base and the use in AuthCallback are the image's, the members are observed
// Step, steps, unk428, unk430, handle: GUESS(low)
// AuthCallback: GUESS(low); a short name for the callback type, whose template arguments are the image's
// CallbackQueueSet, CallbackQueues, queues, unk00: GUESS(low) STANDIN
// ClientBase00, ClientBase08, ClientSlot00, ServiceSlot00, OperationList, OperationList::Start, OnlineClient, OnlineClient::Start, Submit_13485b0, operations, unk018: GUESS(low) STANDIN
// OnlineContext, unk0000, client: GUESS(low) STANDIN
// IsReady_12fce70, GetContext_12fc5f0, FindSession_13050d0, FailRequest_131f0b0, g_noSession_3358f98, Session, ServiceRequestBase: GUESS(low)
// kNotReady, kNoSession: GUESS(low)
// GetClientQueues, FailWithoutSession, CloneForService, MakeUnique, memory, clone, proxy: GUESS(low)
// Login1431f40, Login13b7260, Login13b1b40, Login13c8ea0, unk148, callback, unk1B0, unk1B1: GUESS(low) STANDIN; that they are logins is a guess from the callback's type
// Params1321280, Params1321750, DeleteLogin_131d970, DeleteLogin_131d4f0, DeleteLogin_131d570: GUESS(low)
// Function1321020, Function1321280, Function1321750, session, a_service, a_params, a_option, a_callback, a_result: GUESS(low)
// a_username, a_password: GUESS(low); after the names of the fields that the constructor at 0x1437000 writes them to
// a_session, a_client, a_queues, a_operation, a_request, a_login, a_release, a_args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "Callback.h"
#include "FreeFunction_14261c0.h"
#include "Object130a390.h"

class ServiceRequestBase;
class Session;

namespace bnet
{
// Stands for an operation that was started; it has the operation's number. Declared again: the merged AsyncOperationProxy_1290ca0.h,
// AsyncOperationProxy_12ed7e0.h and FreeFunction_12e1aa0.h have the class without its base and without this constructor.
class AsyncOperationProxy : public impl::AsyncOperation
{
public:
    explicit AsyncOperationProxy(impl::AsyncOperation* a_operation);  // callee at 0x12ed4b0; takes over the operation's number

    void AsyncSlot00() override;      // 00, 0x12ed610
    float AsyncSlot01() override;     // 01, 0x12ed7e0
    ~AsyncOperationProxy() override;  // 03, callee at 0x1281f80

    AsyncOperationHandle handle;  // 10
};
static_assert(offsetof(AsyncOperationProxy, handle) == 0x10, "AsyncOperationProxy::handle offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");

namespace Account
{
class AuthResult;

// What is known about the replies behind a login. guess: one entry for each request that a login can send.
class AuthenticationStatus
{
public:
    struct Step
    {
        HttpResponseInfo info;    // 000
        bool             unk428;  // 428
        std::uint64_t    unk430;  // 430
    };

    Step steps[6];  // 0000
};
static_assert(offsetof(AuthenticationStatus::Step, unk430) == 0x430, "AuthenticationStatus::Step::unk430 offset");
static_assert(sizeof(AuthenticationStatus) == 0x1950, "AuthenticationStatus size");
}  // namespace Account
}  // namespace bnet

// Receives the outcome of a login.
using AuthCallback = bnet::Callback<bnet::UniquePtr<bnet::Account::AuthResult>, bnet::Account::AuthenticationStatus>;
static_assert(offsetof(AuthCallback, params) == 0x78, "AuthCallback::params offset");
static_assert(offsetof(AuthCallback::Params, service) == 0x1970, "AuthCallback::Params::service offset");

// The queues that hold callbacks until they are run. guess: they end where the next member that a function uses starts, at 0x740 of the client.
struct CallbackQueueSet
{
    std::uint8_t unk00[0x90];  // 00
};

// A handle to those queues. Declared again: the merged class in FreeFunction_12e1aa0.h has an untyped pointer, and that header
// declares bnet::UniquePtr differently from UniquePtr.h.
class CallbackQueues
{
public:
    // Refers to a_queues without owning them.
    explicit CallbackQueues(CallbackQueueSet* a_queues) :
        queues(a_queues)
    {
    }

    CallbackQueueSet* queues;  // 00
};

// The two bases of the client before its list of operations. Only that each is one table pointer long is known.
class ClientBase00
{
public:
    virtual void ClientSlot00();  // 00
};

class ClientBase08
{
public:
    virtual void ServiceSlot00();  // 00
};

// The operations that the client keeps running.
class OperationList : public SecondaryBase130a390
{
public:
    // Adds a_operation to the list and returns the proxy for it.
    template <class Operation>
    bnet::AsyncOperationProxy Start(bnet::UniquePtr<Operation>&& a_operation)
    {
        bnet::AsyncOperationProxy proxy(a_operation.Get());
        Slot00(std::move(a_operation));
        return proxy;
    }
};
static_assert(sizeof(OperationList) == 0x8, "OperationList size");

// The client of the online service. Partial view. The merged FreeFunction_12e1aa0.h has another view of
// it, RequestClient, with the submit function only.
class OnlineClient : public ClientBase00, public ClientBase08
{
public:
    // Starts a_operation and returns the proxy for it.
    template <class Operation>
    bnet::AsyncOperationProxy Start(bnet::UniquePtr<Operation>&& a_operation)
    {
        return operations.Start(std::move(a_operation));
    }

    bnet::AsyncOperationProxy Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>&& a_request);  // callee at 0x13485b0

    OperationList    operations;     // 010
    std::uint8_t     unk018[0x698];  // 018
    CallbackQueueSet queues;         // 6B0
};
static_assert(offsetof(OnlineClient, operations) == 0x10, "OnlineClient::operations offset");
static_assert(offsetof(OnlineClient, queues) == 0x6B0, "OnlineClient::queues offset");

// The object that holds the state of the online service. Partial view. That it owns the client is a guess: the merged
// FreeFunction_12e1aa0.h has a plain pointer there, the merged FreeFunction_1305ab0.h reads it through a reference.
struct OnlineContext
{
    std::uint8_t                  unk0000[0x1A70];  // 0000
    bnet::UniquePtr<OnlineClient> client;           // 1A70
};
static_assert(offsetof(OnlineContext, client) == 0x1A70, "OnlineContext::client offset");

bool           IsReady_12fce70();     // callee at 0x12fce70
OnlineContext* GetContext_12fc5f0();  // callee at 0x12fc5f0

// Callee at 0x13050d0; empty when there is none. The merged FreeFunction_1313330.h has a number for the argument; here it is
// the pointer that the callback keeps as its service.
std::shared_ptr<Session> FindSession_13050d0(Service_12e8b90* a_service);

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358f98;

// The results of a request that could not be sent.
constexpr std::uint64_t kNotReady = 0x1000000000006;
constexpr std::uint64_t kNoSession = 0x3000000000000;

// Callee at 0x131f0b0: hands a_result to the callback and returns a proxy for the failed request. The merged Obj131f0b0.h, which
// knows no caller, has a pointer in place of the result and types of its own.
bnet::AsyncOperationProxy FailRequest_131f0b0(std::uint64_t a_result, bnet::UniquePtr<AuthCallback>&& a_callback);

// Returns a handle to the callback queues of the client.
inline CallbackQueues GetClientQueues()
{
    return CallbackQueues(&GetContext_12fc5f0()->client->queues);
}

// Fails a login whose session is not known.
inline bnet::AsyncOperationProxy FailWithoutSession(bnet::UniquePtr<AuthCallback>&& a_callback)
{
    return FailRequest_131f0b0(kNoSession, std::move(a_callback));
}

// Copies a callback and notes the service it belongs to.
template <class Callback>
bnet::UniquePtr<Callback> CloneForService(const Callback& a_callback, Service_12e8b90* a_service)
{
    bnet::UniquePtr<Callback> clone = a_callback.Clone();
    clone->params.service = a_service;
    return clone;
}

// Makes a T in memory from the library's hook. The function that deletes it goes with it.
template <class T, class... Args>
bnet::UniquePtr<T> MakeUnique(void (*a_release)(T*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return bnet::UniquePtr<T>(new (memory) T(std::forward<Args>(a_args)...), a_release);
}

// What the three logins have in common. Its constructor, at 0x1431f40, takes the last three arguments of theirs.
class Login1431f40 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Login1431f40() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120

    std::uint8_t                  unk148[0x50];  // 148
    bnet::UniquePtr<AuthCallback> callback;      // 198
    CallbackQueues                queues;        // 1A8
    bool                          unk1B0;        // 1B0
    bool                          unk1B1;        // 1B1
};
static_assert(offsetof(Login1431f40, callback) == 0x198, "Login1431f40::callback offset");
static_assert(offsetof(Login1431f40, queues) == 0x1A8, "Login1431f40::queues offset");
static_assert(offsetof(Login1431f40, unk1B1) == 0x1B1, "Login1431f40::unk1B1 offset");
static_assert(sizeof(Login1431f40) == 0x1B8, "Login1431f40 size");

// The login with a user name and a password.
class Login13b7260 : public Login1431f40
{
public:
    Login13b7260(std::shared_ptr<Session> a_session, const char* a_username, const char* a_password, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13b7260
    ~Login13b7260() override;
};
static_assert(sizeof(Login13b7260) == 0x1B8, "Login13b7260 size");

struct Params1321280;

// A login with one parameter object.
class Login13b1b40 : public Login1431f40
{
public:
    Login13b1b40(std::shared_ptr<Session> a_session, const Params1321280& a_params, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13b1b40
    ~Login13b1b40() override;
};
static_assert(sizeof(Login13b1b40) == 0x1B8, "Login13b1b40 size");

struct Params1321750;

// A login with one parameter object and an optional value.
class Login13c8ea0 : public Login1431f40
{
public:
    Login13c8ea0(std::shared_ptr<Session> a_session, const Params1321750& a_params, std::uint64_t a_option, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c8ea0
    ~Login13c8ea0() override;
};
static_assert(sizeof(Login13c8ea0) == 0x1B8, "Login13c8ea0 size");

// Each destroys a login and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteLogin_131d970(Login13b7260* a_login);  // callee at 0x131d970
void DeleteLogin_131d4f0(Login13b1b40* a_login);  // callee at 0x131d4f0
void DeleteLogin_131d570(Login13c8ea0* a_login);  // callee at 0x131d570

bnet::AsyncOperationProxy Function1321020(Service_12e8b90* a_service, const char* a_username, const char* a_password, const AuthCallback& a_callback);  // compared: 0x1321020
bnet::AsyncOperationProxy Function1321280(Service_12e8b90* a_service, const Params1321280& a_params, const AuthCallback& a_callback);  // compared: 0x1321280

// The merged Obj1321730.h, which calls it with a zero a_option, declares that argument with 32 bits; the function passes on all 64.
bnet::AsyncOperationProxy Function1321750(Service_12e8b90* a_service, const Params1321750& a_params, std::uint64_t a_option, const AuthCallback& a_callback);  // compared: 0x1321750
