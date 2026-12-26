// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the stand-ins and helpers follow unmapped/support/FreeFunction_1321020.h (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which is not merged yet; the compared bodies follow FreeFunction_1321020.cpp there.
// Adapted bodies: CloneForService, MakeUnique, GetClientQueues, FailWithoutSession, OperationList::Start, OnlineClient::Start and the compared bodies, from unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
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
// Login1431f40, unk148, callback, unk1B0, unk1B1: GUESS(low) STANDIN; that it is a login is a guess from the callback's type
// a_service, a_callback, a_result, a_session, a_client, a_queues, a_operation, a_request, a_release, a_args: GUESS(low)
// VoidCallback: GUESS(low); a short name for the callback type, whose template arguments are the image's
// bnet_std::void_t: from the included header Callback.h, labelled there
// FailRequest_12da290: GUESS(low)
// Login13aefa0, Login13c8410, Login13afaa0, Params13238b0: GUESS(low) STANDIN; that they are logins is a guess from the callback's type
// Operation13cb3d0, Operation13b5100, unk160: GUESS(low) STANDIN
// DeleteLogin_131d830, DeleteLogin_131d6f0, DeleteLogin_131d870, DeleteOperation_131d8b0, DeleteOperation_131d7b0, a_login: GUESS(low)
// Function1320610, Function13214d0, Function13238b0, Function1323d20, Function1324a40, session, callback, a_params: GUESS(low)
// a_username, a_password: GUESS(low); after the names of the fields that the constructor at 0x14378b0 writes them to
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

// What the logins have in common, those of FreeFunction_13199c0.h included. Its constructor, at 0x1431f40, takes the last three arguments of theirs.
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

// The login that takes nothing but the callback.
class Login13aefa0 : public Login1431f40
{
public:
    Login13aefa0(std::shared_ptr<Session> a_session, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13aefa0
    ~Login13aefa0() override;
};
static_assert(sizeof(Login13aefa0) == 0x1B8, "Login13aefa0 size");

// A login with a user name and a password.
class Login13c8410 : public Login1431f40
{
public:
    Login13c8410(std::shared_ptr<Session> a_session, const char* a_username, const char* a_password, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c8410
    ~Login13c8410() override;
};
static_assert(sizeof(Login13c8410) == 0x1B8, "Login13c8410 size");

struct Params13238b0;

// The login with one parameter object.
class Login13afaa0 : public Login1431f40
{
public:
    Login13afaa0(std::shared_ptr<Session> a_session, const Params13238b0& a_params, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13afaa0
    ~Login13afaa0() override;
};
static_assert(sizeof(Login13afaa0) == 0x1B8, "Login13afaa0 size");

// Each destroys a login and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteLogin_131d830(Login13aefa0* a_login);  // callee at 0x131d830
void DeleteLogin_131d6f0(Login13c8410* a_login);  // callee at 0x131d6f0
void DeleteLogin_131d870(Login13afaa0* a_login);  // callee at 0x131d870

// Receives the outcome of a request that has no reply of its own. The callers of 0x12e8e80 and 0x1323400, which hand their failures to
// the same function at 0x12da290, pass callbacks of this type.
using VoidCallback = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(VoidCallback, params) == 0x78, "VoidCallback::params offset");
static_assert(offsetof(VoidCallback::Params, service) == 0x440, "VoidCallback::Params::service offset");

// Callee at 0x12da290: does for this type of callback what FailRequest_131f0b0 does for a login. The merged Obj12da290.h, which
// knows no caller, has a pointer in place of the result and types of its own.
bnet::AsyncOperationProxy FailRequest_12da290(std::uint64_t a_result, bnet::UniquePtr<VoidCallback>&& a_callback);

// Fails an operation whose session is not known.
inline bnet::AsyncOperationProxy FailWithoutSession(bnet::UniquePtr<VoidCallback>&& a_callback)
{
    return FailRequest_12da290(kNoSession, std::move(a_callback));
}

// An operation that keeps an object of 0x28 bytes made from the session. guess: it runs the callback when that object is done.
class Operation13cb3d0 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation13cb3d0(std::shared_ptr<Session> a_session, const CallbackQueues& a_queues, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x13cb3d0
    ~Operation13cb3d0() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120

    std::uint8_t                  unk148[0x28];  // 148
    bnet::UniquePtr<VoidCallback> callback;      // 170
    CallbackQueues                queues;        // 180
};
static_assert(offsetof(Operation13cb3d0, callback) == 0x170, "Operation13cb3d0::callback offset");
static_assert(offsetof(Operation13cb3d0, queues) == 0x180, "Operation13cb3d0::queues offset");
static_assert(sizeof(Operation13cb3d0) == 0x188, "Operation13cb3d0 size");

// guess: an operation that sends requests of its own, and runs the callback when none is left.
class Operation13b5100 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation13b5100(std::shared_ptr<Session> a_session, const CallbackQueues& a_queues, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x13b5100
    ~Operation13b5100() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120

    bnet::UniquePtr<VoidCallback> callback;      // 148
    CallbackQueues                queues;        // 158
    std::uint8_t                  unk160[0x10];  // 160, presumably the requests left, the progress and the number of requests
};
static_assert(offsetof(Operation13b5100, callback) == 0x148, "Operation13b5100::callback offset");
static_assert(offsetof(Operation13b5100, queues) == 0x158, "Operation13b5100::queues offset");
static_assert(sizeof(Operation13b5100) == 0x170, "Operation13b5100 size");

// Each destroys an operation and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteOperation_131d8b0(Operation13cb3d0* a_operation);  // callee at 0x131d8b0
void DeleteOperation_131d7b0(Operation13b5100* a_operation);  // callee at 0x131d7b0

bnet::AsyncOperationProxy Function1320610(Service_12e8b90* a_service, const AuthCallback& a_callback);  // compared: 0x1320610
bnet::AsyncOperationProxy Function13214d0(Service_12e8b90* a_service, const char* a_username, const char* a_password, const AuthCallback& a_callback);  // compared: 0x13214d0
bnet::AsyncOperationProxy Function13238b0(Service_12e8b90* a_service, const Params13238b0& a_params, const AuthCallback& a_callback);  // compared: 0x13238b0
bnet::AsyncOperationProxy Function1323d20(Service_12e8b90* a_service, const VoidCallback& a_callback);  // compared: 0x1323d20
bnet::AsyncOperationProxy Function1324a40(Service_12e8b90* a_service, const VoidCallback& a_callback);  // compared: 0x1324a40
