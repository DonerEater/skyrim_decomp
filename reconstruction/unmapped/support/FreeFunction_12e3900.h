// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/InlineText_1360a70.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ServiceHolder.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function12e3900, Response12dab80, Operation1360ce0, DownloadOptions1360ce0, Destroy: GUESS(low) STANDIN
// Response12dab80::Fail: GUESS(low); makes the result of a failed request
// a_collectionId: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Function1305bc0, CreateForSession12e3900, InlineText, WebRequestResult: from unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ServiceHolder.h, unmapped/support/InlineText_1360a70.h and bssystem/WebRequest_1353b50.h, labelled there
// kNoSession, kNotReady, queue, Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// unk000, sessionId, unk00008, a_error, a_response, a_session, a_options, a_operation, a_sessionId, a_factory: GUESS(low)
// result, response, unk23038, collectionId: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "../../bssystem/WebRequest_1353b50.h"
#include "InlineText_1360a70.h"
#include "FreeFunction_1305bc0.h"
#include "ServiceHolder.h"
#include "ServiceQueue_13485b0.h"

// The response of this request; its failure is reported by 0x12dab80.
struct Response12dab80
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12dab80>&& a_response);  // 0x12dab80

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};
static_assert(offsetof(Response12dab80, sessionId) == 0x4C0, "Response12dab80::sessionId offset");

// The download options of this request; passed on unread.
struct DownloadOptions1360ce0;

// The queued operation of this request. It begins like WebRequest, but the service queue takes it as a ServiceOperation.
class Operation1360ce0 : public ServiceOperation
{
public:
    Operation1360ce0(std::shared_ptr<ServiceSession> a_session, const char* a_collectionId, const DownloadOptions1360ce0& a_options, ServiceHolder<Response12dab80>&& a_response);  // 0x1360ce0

    static void Destroy(void* a_operation);  // 0x12d7440

    std::uint8_t          unk00008[0x21FB0];  // 00008  the request's settings and headers, built by the constructor at 0x13d39a0
    WebRequestResult      result;             // 21FB8  what the server sends back
    ServiceHolder<Response12dab80> response;  // 23028  the caller's response, moved in by the constructor
    void*                 unk23038;           // 23038  cleared by the constructor
    InlineText<char, 0x28> collectionId;      // 23040  a copy of the collection id
};
static_assert(sizeof(Operation1360ce0) == 0x23088, "Operation1360ce0 size");
static_assert(offsetof(Operation1360ce0, result) == 0x21FB8, "Operation1360ce0::result offset");

ServiceResult Function12e3900(std::uint64_t a_sessionId, const char* a_collectionId, const DownloadOptions1360ce0& a_options, ResponseFactory<Response12dab80>& a_factory);  // compared: 0x12e3900
