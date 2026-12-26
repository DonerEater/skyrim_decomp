// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_13128e0.h, ServiceRequest_13b8c00.h and the NullCheckedLogForwarders.h behind them took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there; unmapped/support/ServiceResultCodes.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// LinkableAccountsResponse13bab90, sessionId, LinkableAccountsResponsePtr, LinkableAccountsResponseFactory, Unk_00, Unk_01, Unk_02, MakeResponse, MakeLinkableAccountsResponse, MakeReleasingRequest: GUESS(low)
// g_noSession_3358f98, FinishWithCode_131f840, ReleaseRequest_12ede90: GUESS(low)
// GetLinkableAccountsRequest_13bab90, GetLinkableAccounts1323030, a_accountType: GUESS(low); after the path that the request's constructor writes
// a_args, a_code, a_factory, a_release, a_request, a_response, a_session, a_sessionId, block, response, session: GUESS(low) STANDIN; placeholder names
// FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, ReleasingPtr, Session, Submit_13485b0, data, queue: from unmapped/support/FreeFunction_13128e0.h, labelled there
// Response13b8c00: from unmapped/support/ServiceRequest_13b8c00.h, labelled there
// Obj13109a0: from unmapped/support/Obj13109a0.h, labelled there
// ServiceRequest, ServiceRequestBase, Unk_03, Unk_04, gGlobalAllocFn, ServiceResultCodes, kNotReady, kNoSession: from unmapped/support/ServiceRequest.h and unmapped/support/ServiceResultCodes.h, labelled there
// 0x23040: OBSERVED; the size of the object, as the image has it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13128e0.h"
#include "ServiceRequest_13b8c00.h"
#include "ServiceResultCodes.h"

// The response that the request for linkable accounts fills in.
struct LinkableAccountsResponse13bab90 : Response13b8c00
{
    std::uint64_t sessionId;  // 4B8
};
static_assert(offsetof(LinkableAccountsResponse13bab90, sessionId) == 0x4B8, "LinkableAccountsResponse13bab90::sessionId offset");

using LinkableAccountsResponsePtr = ReleasingPtr<LinkableAccountsResponse13bab90>;

// The caller's factory of responses; only the slot that makes one is called here.
class LinkableAccountsResponseFactory
{
public:
    virtual void                        Unk_00() = 0;        // 00
    virtual void                        Unk_01() = 0;        // 01
    virtual void                        Unk_02() = 0;        // 02
    virtual LinkableAccountsResponsePtr MakeResponse() = 0;  // 03
};

// Makes a response that remembers which session it is for.
inline LinkableAccountsResponsePtr MakeLinkableAccountsResponse(LinkableAccountsResponseFactory* a_factory, std::uint64_t a_sessionId)
{
    LinkableAccountsResponsePtr response = a_factory->MakeResponse();
    response.data->sessionId = a_sessionId;
    return response;
}

// Makes a T in a block from the global hook and hands it on as a plain request with the function that releases it;
// MakeReleasing gives back a pointer of T's own type, which would need a second pointer object to become one of the base.
template <class T, class... Args>
inline ReleasingPtr<ServiceRequestBase> MakeReleasingRequest(void (*a_release)(void*), Args&&... a_args)
{
    void* const block = gGlobalAllocFn(sizeof(T));
    return ReleasingPtr<ServiceRequestBase>(::new (block) T(std::forward<Args>(a_args)...), a_release);
}

extern std::shared_ptr<Session> g_noSession_3358f98;  // 0x3358f98

void ReleaseRequest_12ede90(void* a_request);  // 0x12ede90, declared only

// Ends a request with a result code before it is sent.
// The code is declared as a plain number, which is what the calls in this unit pass; see also Obj131f840.h for this address.
Obj13109a0 FinishWithCode_131f840(std::uint64_t a_code, LinkableAccountsResponsePtr&& a_response);  // 0x131f840, declared only

// Guess from the names: the request for the accounts that can be linked.
class GetLinkableAccountsRequest_13bab90 : public ServiceRequest<Response13b8c00>
{
public:
    GetLinkableAccountsRequest_13bab90(std::shared_ptr<Session> a_session, std::uint32_t a_accountType, LinkableAccountsResponsePtr&& a_response);  // 0x13bab90, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(GetLinkableAccountsRequest_13bab90) == 0x23040, "GetLinkableAccountsRequest_13bab90 size");

Obj13109a0 GetLinkableAccounts1323030(std::uint64_t a_sessionId, std::uint32_t a_accountType, LinkableAccountsResponseFactory* a_factory);  // compared: 0x1323030
