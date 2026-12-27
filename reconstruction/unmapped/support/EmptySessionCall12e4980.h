// Source exposure: mixed (the pinned image listing; the merged headers bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, which state their own sources).
// Code origin: original reconstruction from the pinned image listing; the operations are declared as in the merged unit unmapped/support/FreeFunction_1310da0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// EmptySessionCall12e4980, Submit, Service, noSession, Argument1372c80, Argument137f980, Argument13a0860, Argument13a1620, Argument143f5e0, Argument14404c0, Operation12d7680, Operation12f1640, Operation130f940, Operation130f900, Operation13d7e70, Operation13d7e30, Service3356390, Service33565d0, Service3358030, Service3359f80: GUESS(low) STANDIN; original names are unknown
// WebRequest: from bssystem/WebRequest_1353b50.h, labelled there
// CreateForSession13115a0, PostRequest13485b0, MakeOperation, ServiceHolder, ServiceResult, ServiceSession, ResponseFactory, ServiceError: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include "../../bssystem/WebRequest_1353b50.h"
#include "ServiceQueue_13485b0.h"

// The part of the library whose empty session is at 0x3356390.
struct Service3356390
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3356390
};

// The part of the library whose empty session is at 0x33565d0.
struct Service33565d0
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x33565d0
};

// The part of the library whose empty session is at 0x3358030.
struct Service3358030
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3358030
};

// The part of the library whose empty session is at 0x3359f80.
struct Service3359f80
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3359f80
};

// What each operation is asked to do; passed on unread.
struct Argument1372c80;
struct Argument137f980;
struct Argument13a0860;
struct Argument13a1620;
struct Argument143f5e0;
struct Argument14404c0;

// The operations are web requests that take over the response. Their constructors write the argument into the request; the classes add no members.
class Operation12d7680 : public WebRequest<Response12daef0>
{
public:
    using Service = Service3356390;

    Operation12d7680(std::shared_ptr<ServiceSession> a_session, const Argument1372c80& a_argument, ServiceHolder<Response12daef0>&& a_response);  // 0x1372c80

    static void Destroy(void* a_operation);  // 0x12d7680
};
static_assert(sizeof(Operation12d7680) == 0x23040, "Operation12d7680 size");

class Operation12f1640 : public WebRequest<Response12f1770>
{
public:
    using Service = Service33565d0;

    Operation12f1640(std::shared_ptr<ServiceSession> a_session, const Argument137f980& a_argument, ServiceHolder<Response12f1770>&& a_response);  // 0x137f980

    static void Destroy(void* a_operation);  // 0x12f1640
};
static_assert(sizeof(Operation12f1640) == 0x23040, "Operation12f1640 size");

class Operation130f940 : public WebRequest<Response12daef0>
{
public:
    using Service = Service3358030;

    Operation130f940(std::shared_ptr<ServiceSession> a_session, const Argument13a0860& a_argument, ServiceHolder<Response12daef0>&& a_response);  // 0x13a0860

    static void Destroy(void* a_operation);  // 0x130f940
};
static_assert(sizeof(Operation130f940) == 0x23040, "Operation130f940 size");

class Operation130f900 : public WebRequest<Response13108f0>
{
public:
    using Service = Service3358030;

    Operation130f900(std::shared_ptr<ServiceSession> a_session, const Argument13a1620& a_argument, ServiceHolder<Response13108f0>&& a_response);  // 0x13a1620

    static void Destroy(void* a_operation);  // 0x130f900
};
static_assert(sizeof(Operation130f900) == 0x23040, "Operation130f900 size");

class Operation13d7e70 : public WebRequest<Response13d84a0>
{
public:
    using Service = Service3359f80;

    Operation13d7e70(std::shared_ptr<ServiceSession> a_session, const Argument143f5e0& a_argument, ServiceHolder<Response13d84a0>&& a_response);  // 0x143f5e0

    static void Destroy(void* a_operation);  // 0x13d7e70
};
static_assert(sizeof(Operation13d7e70) == 0x23040, "Operation13d7e70 size");

class Operation13d7e30 : public WebRequest<Response13d8550>
{
public:
    using Service = Service3359f80;

    Operation13d7e30(std::shared_ptr<ServiceSession> a_session, const Argument14404c0& a_argument, ServiceHolder<Response13d8550>&& a_response);  // 0x14404c0

    static void Destroy(void* a_operation);  // 0x13d7e30
};
static_assert(sizeof(Operation13d7e30) == 0x23040, "Operation13d7e30 size");

// Service calls that refuse their service's empty session.
class EmptySessionCall12e4980
{
public:
    template <class Operation, class Response, class Argument>
    static ServiceResult Submit(std::uint64_t a_sessionId, const Argument& a_argument, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        ServiceHolder<Response> response = CreateForSession13115a0(a_factory, a_sessionId);
        std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (Operation::Service::noSession == session)
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }
};
