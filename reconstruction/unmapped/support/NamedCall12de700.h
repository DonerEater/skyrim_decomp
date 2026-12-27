// Source exposure: mixed (the pinned image listing; the merged headers bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, which state their own sources).
// Code origin: original reconstruction from the pinned image listing; the operations are declared as in the merged unit unmapped/support/FreeFunction_1310da0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// NamedCall12de700, Submit, Text, missing, HasName, kLogLevel, a_name, a_text, Operation12d6fc0, Operation12d7000, Operation12d7240, Operation12d7600, Operation12d7640, Operation12d7900, Operation12d7940, Text1ae3b68, Text1ae3c10: GUESS(low) STANDIN; original names are unknown
// WebRequest: from bssystem/WebRequest_1353b50.h, labelled there
// CreateForSession13115a0, PostRequest13485b0, MakeOperation, ServiceHolder, ServiceResult, ServiceSession, ResponseFactory, ServiceError: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include "../../bssystem/Owner128c340.h"
#include "../../bssystem/WebRequest_1353b50.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "FreeFunction_1305bc0.h"
#include "ServiceQueue_13485b0.h"

// The log texts for a missing name.
struct Text1ae3b68
{
    static const char missing[];  // 0x1ae3b68
};

struct Text1ae3c10
{
    static const char missing[];  // 0x1ae3c10
};

// The operations are web requests that take over the response. Their constructors write the name into the request; the classes add no members.
class Operation12d6fc0 : public WebRequest<Response12da290>
{
public:
    using Text = Text1ae3c10;

    Operation12d6fc0(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da290>&& a_response);  // 0x1351f00

    static void Destroy(void* a_operation);  // 0x12d6fc0
};
static_assert(sizeof(Operation12d6fc0) == 0x23040, "Operation12d6fc0 size");

class Operation12d7000 : public WebRequest<Response12da290>
{
public:
    using Text = Text1ae3b68;

    Operation12d7000(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da290>&& a_response);  // 0x13522b0

    static void Destroy(void* a_operation);  // 0x12d7000
};
static_assert(sizeof(Operation12d7000) == 0x23040, "Operation12d7000 size");

class Operation12d7240 : public WebRequest<Response12da810>
{
public:
    using Text = Text1ae3b68;

    Operation12d7240(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da810>&& a_response);  // 0x1357fe0

    static void Destroy(void* a_operation);  // 0x12d7240
};
static_assert(sizeof(Operation12d7240) == 0x23040, "Operation12d7240 size");

class Operation12d7600 : public WebRequest<Response12da550>
{
public:
    using Text = Text1ae3c10;

    Operation12d7600(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da550>&& a_response);  // 0x1365320

    static void Destroy(void* a_operation);  // 0x12d7600
};
static_assert(sizeof(Operation12d7600) == 0x23040, "Operation12d7600 size");

class Operation12d7640 : public WebRequest<Response12da600>
{
public:
    using Text = Text1ae3b68;

    Operation12d7640(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da600>&& a_response);  // 0x1365940

    static void Destroy(void* a_operation);  // 0x12d7640
};
static_assert(sizeof(Operation12d7640) == 0x23040, "Operation12d7640 size");

class Operation12d7900 : public WebRequest<Response12da550>
{
public:
    using Text = Text1ae3c10;

    Operation12d7900(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da550>&& a_response);  // 0x136bf70

    static void Destroy(void* a_operation);  // 0x12d7900
};
static_assert(sizeof(Operation12d7900) == 0x23040, "Operation12d7900 size");

class Operation12d7940 : public WebRequest<Response12da600>
{
public:
    using Text = Text1ae3b68;

    Operation12d7940(std::shared_ptr<ServiceSession> a_session, const char* a_name, ServiceHolder<Response12da600>&& a_response);  // 0x136c550

    static void Destroy(void* a_operation);  // 0x12d7940
};
static_assert(sizeof(Operation12d7940) == 0x23040, "Operation12d7940 size");

// Tells whether a text is present and not empty.
inline bool HasName(const char* a_text)
{
    return a_text && *a_text;
}

// Service calls that refuse an empty name.
class NamedCall12de700
{
public:
    // Queues the operation, or logs and reports a missing name.
    template <class Operation, class Response>
    static ServiceResult Submit(std::uint64_t a_sessionId, const char* a_name, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        ServiceHolder<Response> response = CreateForSession13115a0(a_factory, a_sessionId);
        std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (!Function1305bc0(session))
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        if (HasName(a_name))
        {
            return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation>(session, a_name, std::move(response)));
        }
        const std::int32_t kLogLevel = 4;
        if (!Function128c360(s_level12d7c70, kLogLevel))
        {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(s_level12d7c70)) <= kLogLevel)
            {
                Obj12d7c70::Function12d7c70(kLogLevel, Operation::Text::missing);
            }
            if (Function128c1a0(kLogLevel, s_level12d7c70))
            {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Operation::Text::missing);
            }
        }
        return Response::Fail(ServiceError::kMissingArgument, std::move(response));
    }
};
