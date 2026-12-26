// Source exposure: mixed (the pinned image listing and its strings; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/EmptySessionCall12e4980.h, unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function1310da0, Response1310840, Operation139d100: GUESS(low) STANDIN
// a_externalId: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Service3358030, noSession: from unmapped/support/EmptySessionCall12e4980.h, labelled there
// kNoSession, kNotReady, queue, Create, CreateForSession13115a0, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, PostRequest13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// unk000, sessionId, Destroy, a_error, a_response, a_session, a_option, a_operation, a_sessionId, a_factory: GUESS(low)
// OptionalFlag, WebRequest, callback: from bssystem/WebRequest_1353b50.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "../../bssystem/WebRequest_1353b50.h"
#include "EmptySessionCall12e4980.h"
#include "ServiceQueue_13485b0.h"

// The response of this request; its failure is reported by 0x1310840.
// guess: the merged WebRequest_1353b50.h names it Reply139d050, because the constructor passes it on to 0x139d050.
struct Response1310840
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response1310840>&& a_response);  // 0x1310840

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};
static_assert(offsetof(Response1310840, sessionId) == 0x4C0, "Response1310840::sessionId offset");

// Asks for the balance of a wallet in one currency, named by its external id. guess: from the path and the names that the constructor writes.
// The constructor writes the session, the id and the option into the path and the headers and moves the response into callback;
// the class adds no members to WebRequest.
// The merged JobMaker130fda0.h has the same class as Job139d100, with untyped parameters.
class Operation139d100 : public WebRequest<Response1310840>
{
public:
    Operation139d100(std::shared_ptr<ServiceSession> a_session, const char* a_externalId, OptionalFlag a_option,
                     ServiceHolder<Response1310840>&& a_response);  // 0x139d100

    static void Destroy(void* a_operation);  // 0x130f8c0
};
static_assert(sizeof(Operation139d100) == 0x23040, "Operation139d100 size");
static_assert(offsetof(Operation139d100, callback) == 0x23028, "Operation139d100::callback offset");

ServiceResult Function1310da0(std::uint64_t a_sessionId, const char* a_externalId, ResponseFactory<Response1310840>& a_factory);  // compared: 0x1310da0
