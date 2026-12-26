// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: the shape of the unit follows unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which is not merged yet.
// Adapted bodies: FailWithoutSession and the compared bodies, from unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector, bnet::Legal::DocumentResult, bnet::Legal::AcceptDocumentsStatus: EXE_RTTI STANDIN; the names, the template arguments and the use in AcceptDocumentsCallback are the image's, the members are observed
// auth, info: GUESS(low)
// AcceptDocumentsCallback: GUESS(low); a short name for the callback type, whose template arguments are the image's
// FailRequest_13197b0, FailWithoutSession, Function1303b60, g_noSession_3358f58, a_result, a_callback: GUESS(low)
// DocumentIds, ids, count: GUESS(low) STANDIN; that the numbers stand for documents is a guess from the callback's type
// SessionContext1303b60, session, unk18: GUESS(low) STANDIN
// AcceptOperation13a8170, queues, callback, unk1A8, unk1B8, unk1C0, unk1C8: GUESS(low) STANDIN
// Login13c99e0, Login13c6110, Login13c78a0, Params13219b0: GUESS(low) STANDIN
// Operation13b36a0, unk148, unk160: GUESS(low) STANDIN
// DeleteOperation_1319370, DeleteLogin_131d5f0, DeleteLogin_131d6b0, DeleteLogin_131d5b0, DeleteOperation_131d770, a_operation, a_login: GUESS(low)
// Function13199c0, Function13219b0, Function1321cb0, Function13222b0, Function1323400: GUESS(low)
// a_service, a_firstService, a_secondService, a_thirdService, a_documents, a_params, a_text, a_session, a_firstSession, a_secondSession, a_thirdSession, a_context, a_client, a_queues: GUESS(low)
// clone, firstSession, secondSession, thirdSession, operation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Counted33513f0.h"
#include "FreeFunction_1320610.h"
#include "StdAllocator.h"

namespace bnet
{
namespace impl
{
// The library's vector with room for elements in place. Only named here. The merged FixedVector_139e5c0.h has a class of
// this name outside the namespace, without the last three arguments.
template <class T, std::size_t Capacity, std::size_t, std::size_t, class Allocator>
class FixedVector;
}  // namespace impl

namespace Legal
{
class DocumentResult;

// What is known about the replies behind an acceptance of documents: those of the login it may need, then its own (a guess).
class AcceptDocumentsStatus
{
public:
    Account::AuthenticationStatus auth;  // 0000
    HttpResponseInfo              info;  // 1950
};
static_assert(offsetof(AcceptDocumentsStatus, info) == 0x1950, "AcceptDocumentsStatus::info offset");
static_assert(sizeof(AcceptDocumentsStatus) == 0x1D78, "AcceptDocumentsStatus size");
}  // namespace Legal
}  // namespace bnet

// Receives the results of accepting documents.
using AcceptDocumentsCallback = bnet::Callback<
    bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::DocumentResult, 5, 1, 1, bnet::impl::StdAllocator<bnet::Legal::DocumentResult>>>,
    bnet::Legal::AcceptDocumentsStatus>;
static_assert(offsetof(AcceptDocumentsCallback, params) == 0x78, "AcceptDocumentsCallback::params offset");
static_assert(offsetof(AcceptDocumentsCallback::Params, service) == 0x1D98, "AcceptDocumentsCallback::Params::service offset");

// Callee at 0x13197b0: hands a_result to the callback and returns a proxy for the failed request. The merged Obj13197b0.h, which
// knows no caller, has a pointer in place of the result and types of its own.
bnet::AsyncOperationProxy FailRequest_13197b0(std::uint64_t a_result, bnet::UniquePtr<AcceptDocumentsCallback>&& a_callback);

// Fails an acceptance of documents whose session is not known.
inline bnet::AsyncOperationProxy FailWithoutSession(bnet::UniquePtr<AcceptDocumentsCallback>&& a_callback)
{
    return FailRequest_13197b0(kNoSession, std::move(a_callback));
}

// guess: what a failed session lookup is compared with here; the logins have one of their own.
extern std::shared_ptr<Session> g_noSession_3358f58;

// The documents to accept, by number.
struct DocumentIds
{
    const std::uint32_t* ids;    // 00
    std::size_t          count;  // 08
};
static_assert(sizeof(DocumentIds) == 0x10, "DocumentIds size");

// Accepts documents, one request for each.
class AcceptOperation13a8170 : public BufferedComposite130a390, public Node130a390
{
public:
    AcceptOperation13a8170(std::shared_ptr<Session> a_session, DocumentIds a_documents, const CallbackQueues& a_queues, bnet::UniquePtr<AcceptDocumentsCallback>&& a_callback);  // callee at 0x13a8170
    ~AcceptOperation13a8170() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120

    std::uint8_t                             unk148[0x48];  // 148
    CallbackQueues                           queues;        // 190
    bnet::UniquePtr<AcceptDocumentsCallback> callback;      // 198
    std::uint64_t                            unk1A8[2];     // 1A8
    bool                                     unk1B8;        // 1B8
    std::size_t                              unk1C0;        // 1C0, starts as the number of documents
    bool                                     unk1C8;        // 1C8
};
static_assert(offsetof(AcceptOperation13a8170, queues) == 0x190, "AcceptOperation13a8170::queues offset");
static_assert(offsetof(AcceptOperation13a8170, callback) == 0x198, "AcceptOperation13a8170::callback offset");
static_assert(offsetof(AcceptOperation13a8170, unk1C0) == 0x1C0, "AcceptOperation13a8170::unk1C0 offset");
static_assert(sizeof(AcceptOperation13a8170) == 0x1D0, "AcceptOperation13a8170 size");

struct Params13219b0;

// A login with two sessions and one parameter object.
class Login13c99e0 : public Login1431f40
{
public:
    Login13c99e0(std::shared_ptr<Session> a_firstSession, std::shared_ptr<Session> a_secondSession, const Params13219b0& a_params, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c99e0
    ~Login13c99e0() override;
};
static_assert(sizeof(Login13c99e0) == 0x1B8, "Login13c99e0 size");

// Another login with two sessions, and a text that it sends along (a guess).
class Login13c6110 : public Login1431f40
{
public:
    Login13c6110(std::shared_ptr<Session> a_secondSession, std::shared_ptr<Session> a_firstSession, const char* a_text, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c6110
    ~Login13c6110() override;
};
static_assert(sizeof(Login13c6110) == 0x1B8, "Login13c6110 size");

// A login with three sessions.
class Login13c78a0 : public Login1431f40
{
public:
    Login13c78a0(std::shared_ptr<Session> a_thirdSession, std::shared_ptr<Session> a_firstSession, std::shared_ptr<Session> a_secondSession, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // callee at 0x13c78a0
    ~Login13c78a0() override;
};
static_assert(sizeof(Login13c78a0) == 0x1B8, "Login13c78a0 size");

// A session and something that is asked from it. Declared again: the merged views CallbackState130e150 (Callable130e150.h) and
// Object1303f90 (Object1303f90.h) keep the destructor at 0x1303f90 out of line, while the function here has it in its own body.
class SessionContext1303b60 : public InstanceCounted<Counted33513f0>
{
public:
    std::shared_ptr<Session> session;  // 08
    std::shared_ptr<void>    unk18;    // 18
};
static_assert(sizeof(SessionContext1303b60) == 0x28, "SessionContext1303b60 size");

// Callee at 0x1303b60: makes the context of a session.
SessionContext1303b60 Function1303b60(std::shared_ptr<Session> a_session);

// An operation that needs only the session's context.
class Operation13b36a0 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation13b36a0(const SessionContext1303b60& a_context, const CallbackQueues& a_queues, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x13b36a0
    ~Operation13b36a0() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120

    std::uint64_t  unk148[2];  // 148
    CallbackQueues queues;     // 158
    std::uint64_t  unk160;     // 160
};
static_assert(offsetof(Operation13b36a0, queues) == 0x158, "Operation13b36a0::queues offset");
static_assert(sizeof(Operation13b36a0) == 0x168, "Operation13b36a0 size");

// Each destroys an operation and frees it. The merged ConditionalVirtualCall.h declares the first four for an unnamed stand-in class, and
// leaves/GuardedDestroyCallbacks.h has the last one as GuardedDestroyCallbacks::Destroy131d770.
void DeleteOperation_1319370(AcceptOperation13a8170* a_operation);  // callee at 0x1319370
void DeleteLogin_131d5f0(Login13c99e0* a_login);                    // callee at 0x131d5f0
void DeleteLogin_131d6b0(Login13c6110* a_login);                    // callee at 0x131d6b0
void DeleteLogin_131d5b0(Login13c78a0* a_login);                    // callee at 0x131d5b0
void DeleteOperation_131d770(Operation13b36a0* a_operation);        // callee at 0x131d770

bnet::AsyncOperationProxy Function13199c0(Service_12e8b90* a_service, DocumentIds a_documents, const AcceptDocumentsCallback& a_callback);  // compared: 0x13199c0
bnet::AsyncOperationProxy Function13219b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, const Params13219b0& a_params, const AuthCallback& a_callback);  // compared: 0x13219b0
bnet::AsyncOperationProxy Function1321cb0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, Service_12e8b90* a_thirdService, const AuthCallback& a_callback);  // compared: 0x1321cb0
bnet::AsyncOperationProxy Function13222b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, const char* a_text, const AuthCallback& a_callback);  // compared: 0x13222b0
bnet::AsyncOperationProxy Function1323400(Service_12e8b90* a_service, const VoidCallback& a_callback);  // compared: 0x1323400
