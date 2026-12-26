// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the stand-ins, the helpers and the shape of the compared bodies follow unmapped/support/FreeFunction_1320610.h, FreeFunction_12de4c0.cpp and FreeFunction_13199c0.cpp (pull request 4494 at d533b974b4, same contributor, CC0-1.0), which are not merged yet and took most of them from FreeFunction_1321020.h (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0); the parameters, the messages and the requests are written from the pinned image listing.
// Adapted bodies: CloneForService, MakeUnique, GetClientQueues, FailWithoutSession, OperationList::Start, OnlineClient::Start and the compared bodies, from the files on the Code origin line (pull requests 4494 at d533b974b4 and 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy, bnet::Account::AuthResult, bnet::Account::AuthenticationStatus: EXE_RTTI STANDIN; the names, the base and the use in AuthCallback are the image's, the members are observed
// bnet::Account::ExternalAccountInfoResult, bnet::Mods::ReleaseNote: EXE_RTTI; the results that the image's callback types name, never opened here
// Step, steps, unk428, unk430, handle: GUESS(low)
// AuthCallback, VoidCallback, AccountInfoCallback, ReleaseNoteCallback: GUESS(low); short names for callback types whose template arguments are the image's
// bnet_std::void_t: from the included header Callback.h, labelled there
// CallbackQueueSet, CallbackQueues, queues, unk00: GUESS(low) STANDIN
// ClientBase00, ClientBase08, ClientSlot00, ServiceSlot00, OperationList, OperationList::Start, OnlineClient, OnlineClient::Start, Submit_13485b0, operations, unk018: GUESS(low) STANDIN
// OnlineContext, unk0000, client: GUESS(low) STANDIN
// IsReady_12fce70, GetContext_12fc5f0, FindSession_13050d0, g_noSession_3358f98, Session, ServiceRequestBase: GUESS(low)
// FailRequest_131f0b0, FailRequest_12da290, FailRequest_12dafa0, FailRequest_131f2c0: GUESS(low)
// kNotReady, kNoSession, kInvalidParameter, kLogLevel, Text_1ae3b68, Text_1ae3be8: GUESS(low)
// GetClientQueues, CloneForService, MakeUnique, FailWithoutSession, memory, clone, proxy: GUESS(low)
// Login1431f40, Login13c6ca0, unk148, callback, unk1B0, unk1B1: GUESS(low) STANDIN; that they are logins is a guess from the callback's type
// AccountInfoOperation13b6370, AccountInfoParams1324660, unk158, unk170, unk174: GUESS(low) STANDIN; the names follow the callback's type
// ReleaseNoteRequest1352660, ReleaseNoteUpdateRequest136f7b0, ReleaseNoteUpdate136f7b0: GUESS(low) STANDIN; the names follow the paths that the constructors use
// a_contentId, a_releaseNoteId: OBSERVED; the image's messages name the parameters so
// DeleteLogin_131d670, DeleteOperation_131d7f0, DeleteRequest_12d7040, DeleteRequest_12d7b80, a_login: GUESS(low)
// Function12e0960, Function12e9350, Function13225b0, Function1324660, Function1324850: GUESS(low)
// session, firstSession, secondSession, thirdSession, a_firstService, a_secondService, a_thirdService, a_params, a_update, a_text: GUESS(low)
// a_service, a_callback, a_result, a_session, a_firstSession, a_secondSession, a_thirdSession, a_client, a_queues, a_operation, a_request, a_release, a_args: GUESS(low)
// ServiceRequest, Response134aa20, Response1351880, Function1305bc0, Function128c1a0, Owner128c340, Function128c360, Function128c380, Obj12d7c70, Obj12d7cb0, gLogChannel_20d5040: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "../../bssystem/Owner128c340.h"
#include "Callback.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_14261c0.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "Object130a390.h"
#include "ServiceRequest_134aa20.h"
#include "ServiceRequest_1351880.h"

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
class ExternalAccountInfoResult;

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

namespace Mods
{
class ReleaseNote;
}  // namespace Mods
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
// it, RequestClient, with the submit function only. The OnlineClient of the merged BSBethesdaPlatform_1253b60.h, _1253e00.h and _1255b10.h
// is nested in another class and has none of these members.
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

// Returns a handle to the callback queues of the client.
inline CallbackQueues GetClientQueues()
{
    return CallbackQueues(&GetContext_12fc5f0()->client->queues);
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

// What the logins have in common. Its constructor, at 0x1431f40, takes the last three arguments of theirs.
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

// A login with three sessions, which its constructor takes in the order third, first, second.
class Login13c6ca0 : public Login1431f40
{
public:
    Login13c6ca0(std::shared_ptr<Session> a_thirdSession, std::shared_ptr<Session> a_firstSession, std::shared_ptr<Session> a_secondSession, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c6ca0
    ~Login13c6ca0() override;
};
static_assert(sizeof(Login13c6ca0) == 0x1B8, "Login13c6ca0 size");

// Receives the outcome of a request that has no reply of its own.
using VoidCallback = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(VoidCallback, params) == 0x78, "VoidCallback::params offset");
static_assert(offsetof(VoidCallback::Params, service) == 0x440, "VoidCallback::Params::service offset");

// Receives a release note.
using ReleaseNoteCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ReleaseNote>, bnet::HttpResponseInfo>;
static_assert(offsetof(ReleaseNoteCallback, params) == 0x78, "ReleaseNoteCallback::params offset");
static_assert(offsetof(ReleaseNoteCallback::Params, service) == 0x448, "ReleaseNoteCallback::Params::service offset");

// Receives what is known about an account at another service (a guess from the name of the result).
using AccountInfoCallback = bnet::Callback<bnet::UniquePtr<bnet::Account::ExternalAccountInfoResult>, bnet::HttpResponseInfo>;
static_assert(offsetof(AccountInfoCallback, params) == 0x78, "AccountInfoCallback::params offset");
static_assert(offsetof(AccountInfoCallback::Params, service) == 0x448, "AccountInfoCallback::Params::service offset");

// The result of a request with a missing parameter.
constexpr std::uint64_t kInvalidParameter = 0x1000000000001;

// Each of these hands a_result to the callback and returns a proxy for the failed request. The merged stand-in units of the
// same addresses, which know no caller, have a pointer in place of the result and types of their own.
bnet::AsyncOperationProxy FailRequest_131f0b0(std::uint64_t a_result, bnet::UniquePtr<AuthCallback>&& a_callback);         // callee at 0x131f0b0
bnet::AsyncOperationProxy FailRequest_12da290(std::uint64_t a_result, bnet::UniquePtr<VoidCallback>&& a_callback);         // callee at 0x12da290
bnet::AsyncOperationProxy FailRequest_12dafa0(std::uint64_t a_result, bnet::UniquePtr<ReleaseNoteCallback>&& a_callback);  // callee at 0x12dafa0
bnet::AsyncOperationProxy FailRequest_131f2c0(std::uint64_t a_result, bnet::UniquePtr<AccountInfoCallback>&& a_callback);  // callee at 0x131f2c0

// Fails a login whose session is not known.
inline bnet::AsyncOperationProxy FailWithoutSession(bnet::UniquePtr<AuthCallback>&& a_callback)
{
    return FailRequest_131f0b0(kNoSession, std::move(a_callback));
}

struct AccountInfoParams1324660;  // guess: a scheme and a token, which the request at 0x1436220 sends

// Asks for the account that belongs to a token of another service (a guess from what its request sends). The merged Obj131c760.h and
// Obj131c7d0.h declare its constructor as a free function on numbers, Callee13b6370.
class AccountInfoOperation13b6370 : public BufferedComposite130a390, public Node130a390
{
public:
    // a_text may be null or empty; the request then uses a default in its place (a guess).
    AccountInfoOperation13b6370(const AccountInfoParams1324660& a_params, const char* a_text, const CallbackQueues& a_queues, bnet::UniquePtr<AccountInfoCallback>&& a_callback);  // callee at 0x13b6370
    ~AccountInfoOperation13b6370() override;
    void Slot03() override;        // 03, 0x13b6a60
    void AsyncSlot00() override;   // 0x13b69c0, for the base at 0x120
    float AsyncSlot01() override;  // 0x13b6b20, for the base at 0x120

    bnet::UniquePtr<AccountInfoCallback> callback;   // 148
    std::uint64_t                        unk158[2];  // 158
    CallbackQueues                       queues;     // 168
    std::int32_t                         unk170;     // 170
    float                                unk174;     // 174, starts as 1.0
};
static_assert(offsetof(AccountInfoOperation13b6370, callback) == 0x148, "AccountInfoOperation13b6370::callback offset");
static_assert(offsetof(AccountInfoOperation13b6370, queues) == 0x168, "AccountInfoOperation13b6370::queues offset");
static_assert(offsetof(AccountInfoOperation13b6370, unk174) == 0x174, "AccountInfoOperation13b6370::unk174 offset");
static_assert(sizeof(AccountInfoOperation13b6370) == 0x178, "AccountInfoOperation13b6370 size");

struct ReleaseNoteUpdate136f7b0;  // guess: the new text, hardware platforms, version name and language of a release note

// The two requests keep the callback in the members that ServiceRequest.h calls response and release; their Response types are partial
// views of the callback.

// The request about one release note of a piece of content, without a body. guess: it removes the note, since its answer is empty.
// The merged Request13528f0.h and Obj1352870.h have views of the class from its slot 3 and from its destructor.
class ReleaseNoteRequest1352660 : public ServiceRequest<Response134aa20>
{
public:
    ReleaseNoteRequest1352660(std::shared_ptr<Session> a_session, const char* a_contentId, const char* a_releaseNoteId, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x1352660
    ~ReleaseNoteRequest1352660() override;  // 00
    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
};
static_assert(sizeof(ReleaseNoteRequest1352660) == 0x23040, "ReleaseNoteRequest1352660 size");

// The request that changes one release note of a piece of content. The merged Obj136f9e0.h has a view of it from its destructor.
class ReleaseNoteUpdateRequest136f7b0 : public ServiceRequest<Response1351880>
{
public:
    ReleaseNoteUpdateRequest136f7b0(std::shared_ptr<Session> a_session, const char* a_contentId, const char* a_releaseNoteId, const ReleaseNoteUpdate136f7b0& a_update, bnet::UniquePtr<ReleaseNoteCallback>&& a_callback);  // callee at 0x136f7b0
    ~ReleaseNoteUpdateRequest136f7b0() override;  // 00
    void Unk_03() override;                       // 03
    void Unk_04() override;                       // 04
};
static_assert(sizeof(ReleaseNoteUpdateRequest136f7b0) == 0x23040, "ReleaseNoteUpdateRequest136f7b0 size");

// Each destroys an object, if there is one, and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteLogin_131d670(Login13c6ca0* a_login);                         // callee at 0x131d670
void DeleteOperation_131d7f0(AccountInfoOperation13b6370* a_operation);  // callee at 0x131d7f0
void DeleteRequest_12d7040(ReleaseNoteRequest1352660* a_request);        // callee at 0x12d7040
void DeleteRequest_12d7b80(ReleaseNoteUpdateRequest136f7b0* a_request);  // callee at 0x12d7b80

extern "C" const char Text_1ae3b68[];  // the message about a missing content id
extern "C" const char Text_1ae3be8[];  // the message about a missing release note id

// guess: the level of an error message.
constexpr std::int32_t kLogLevel = 4;

bnet::AsyncOperationProxy Function12e0960(Service_12e8b90* a_service, const char* a_contentId, const char* a_releaseNoteId, const VoidCallback& a_callback);  // compared: 0x12e0960
bnet::AsyncOperationProxy Function12e9350(Service_12e8b90* a_service, const char* a_contentId, const char* a_releaseNoteId, const ReleaseNoteUpdate136f7b0& a_update, const ReleaseNoteCallback& a_callback);  // compared: 0x12e9350
bnet::AsyncOperationProxy Function13225b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, Service_12e8b90* a_thirdService, const AuthCallback& a_callback);  // compared: 0x13225b0
bnet::AsyncOperationProxy Function1324660(Service_12e8b90* a_service, const AccountInfoParams1324660& a_params, const AccountInfoCallback& a_callback);  // compared: 0x1324660
bnet::AsyncOperationProxy Function1324850(Service_12e8b90* a_service, const AccountInfoParams1324660& a_params, const char* a_text, const AccountInfoCallback& a_callback);  // compared: 0x1324850
