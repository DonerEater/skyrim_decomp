// Source exposure: mixed (the pinned image listing; the merged headers bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, which state their own sources).
// Code origin: original reconstruction from the pinned image listing; the operations are declared as in the merged unit unmapped/support/FreeFunction_1310da0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// EmptySessionCall12f1380, Submit, MakePlainOperation, Service, noSession, Argument137c5d0, Argument13c3f20, Argument13acdd0, Argument13c4f90, Argument13beb60, Argument13be580, Operation137c5d0, Operation13c3f20, Operation13acdd0, Operation13c4f90, Operation13beb60, Operation13be580, Service33565b0, Service3358f98: GUESS(low) STANDIN; original names are unknown
// WebRequest, WebRequestBase: from bssystem/WebRequest_1353b50.h, labelled there
// CreateForSession13115a0, PostRequest13485b0, MakeOperation, ServiceHolder, ServiceResult, ServiceSession, ResponseFactory, ServiceError: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include "../../bssystem/WebRequest_1353b50.h"
#include "ServiceQueue_13485b0.h"

// The part of the library whose empty session is at 0x33565b0.
struct Service33565b0
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x33565b0
};

// The part of the library whose empty session is at 0x3358f98.
struct Service3358f98
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3358f98
};

// What each operation is asked to do; passed on unread.
struct Argument137c5d0;
struct Argument13c3f20;
struct Argument13acdd0;
struct Argument13c4f90;
struct Argument13beb60;
struct Argument13be580;

// The operations are web requests that take over the response. Their constructors write the argument into the request; only one class adds a member.
class Operation137c5d0 : public WebRequest<Response12f11d0>
{
public:
    using Service = Service33565b0;

    Operation137c5d0(std::shared_ptr<ServiceSession> a_session, const Argument137c5d0& a_argument, ServiceHolder<Response12f11d0>&& a_response);  // 0x137c5d0
};
static_assert(sizeof(Operation137c5d0) == 0x23040, "Operation137c5d0 size");

class Operation13c3f20 : public WebRequest<Response131f6e0>
{
public:
    using Service = Service3358f98;

    Operation13c3f20(std::shared_ptr<ServiceSession> a_session, const Argument13c3f20& a_argument, ServiceHolder<Response131f6e0>&& a_response);  // 0x13c3f20
};
static_assert(sizeof(Operation13c3f20) == 0x23040, "Operation13c3f20 size");

class Operation13acdd0 : public WebRequest<Response131f4d0>
{
public:
    using Service = Service3358f98;

    Operation13acdd0(std::shared_ptr<ServiceSession> a_session, const Argument13acdd0& a_argument, ServiceHolder<Response131f4d0>&& a_response);  // 0x13acdd0
};
static_assert(sizeof(Operation13acdd0) == 0x23040, "Operation13acdd0 size");

class Operation13c4f90 : public WebRequest<Response131f580>
{
public:
    using Service = Service3358f98;

    Operation13c4f90(std::shared_ptr<ServiceSession> a_session, const Argument13c4f90& a_argument, ServiceHolder<Response131f580>&& a_response);  // 0x13c4f90
};
static_assert(sizeof(Operation13c4f90) == 0x23040, "Operation13c4f90 size");

class Operation13beb60 : public WebRequest<Response131f370>
{
public:
    using Service = Service3358f98;

    Operation13beb60(std::shared_ptr<ServiceSession> a_session, const Argument13beb60& a_argument, ServiceHolder<Response131f370>&& a_response);  // 0x13beb60
};
static_assert(sizeof(Operation13beb60) == 0x23040, "Operation13beb60 size");

class Operation13be580 : public WebRequest<Response131f840>
{
public:
    using Service = Service3358f98;

    Operation13be580(std::shared_ptr<ServiceSession> a_session, const Argument13be580& a_argument, ServiceHolder<Response131f840>&& a_response);  // 0x13be580

    std::uint64_t unk23040;  // 23040
};
static_assert(sizeof(Operation13be580) == 0x23048, "Operation13be580 size");

// Builds an operation that the common destroyer can free.
template <class Operation, class... Args>
ServiceHolder<WebRequestBase> MakePlainOperation(Args&&... a_args)
{
    void* memory = g_allocator3356368.acquire(sizeof(Operation));
    return ServiceHolder<WebRequestBase>(new (memory) Operation(std::forward<Args>(a_args)...), &ServiceOperation::Destroy12ede90);
}

// Service calls that refuse their service's empty session; all operations go through the common destroyer.
class EmptySessionCall12f1380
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
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakePlainOperation<Operation>(session, a_argument, std::move(response)));
    }
};
