// Source exposure: mixed (the pinned image listing and its strings; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/EmptySessionCall12e4980.h, unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function13115a0, Response1310790, ExternalIdList13115a0, Operation139f2e0: GUESS(low) STANDIN
// items, count, a_currencyExternalIds: GUESS(low); after the field name that the constructor at 0x139f2e0 writes it under
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Service3358030, noSession: from unmapped/support/EmptySessionCall12e4980.h, labelled there
// kEmptyList, kNoSession, kNotReady, queue, Create, CreateForSession13115a0, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, PostRequest13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// unk000, sessionId, Destroy, a_error, a_response, a_session, a_option, a_operation, a_sessionId, a_factory: GUESS(low)
// OptionalFlag, WebRequest, callback: from bssystem/WebRequest_1353b50.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "../../bssystem/WebRequest_1353b50.h"
#include "EmptySessionCall12e4980.h"
#include "ServiceQueue_13485b0.h"

// The response of this request; its failure is reported by 0x1310790.
// guess: the merged WebRequest_1353b50.h names it Reply139f230, because the constructor passes it on to 0x139f230.
struct Response1310790
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response1310790>&& a_response);  // 0x1310790

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};
static_assert(offsetof(Response1310790, sessionId) == 0x4C0, "Response1310790::sessionId offset");

// A list of currency external ids: the first entry and the number of entries.
struct ExternalIdList13115a0
{
    const char* const* items;  // 00
    std::size_t        count;  // 08
};

// Asks for the user's wallets in some currencies, named by their external ids. guess: from the path and the names that the constructor writes.
// The constructor writes the session, the ids and the option into the path and the headers and moves the response into callback;
// the class adds no members to WebRequest.
class Operation139f2e0 : public WebRequest<Response1310790>
{
public:
    Operation139f2e0(std::shared_ptr<ServiceSession> a_session, ExternalIdList13115a0 a_currencyExternalIds, OptionalFlag a_option,
                     ServiceHolder<Response1310790>&& a_response);  // 0x139f2e0

    static void Destroy(void* a_operation);  // 0x130f880
};
static_assert(sizeof(Operation139f2e0) == 0x23040, "Operation139f2e0 size");
static_assert(offsetof(Operation139f2e0, callback) == 0x23028, "Operation139f2e0::callback offset");

ServiceResult Function13115a0(std::uint64_t a_sessionId, const ExternalIdList13115a0& a_currencyExternalIds,
                              ResponseFactory<Response1310790>& a_factory);  // compared: 0x13115a0
