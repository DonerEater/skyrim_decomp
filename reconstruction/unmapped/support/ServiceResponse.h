// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; CrashLogger PDB name of HttpResponse::GetData; the included ServiceRequest.h uses function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing; declarations shared by the units that read a reply of the service.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// bnet::UniquePtr: declared and labelled in the included header
// bnet::HttpResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// inner, GetServiceError_133fbb0: GUESS(low) STANDIN
// ServiceResponse, callback, DeleteServiceResponse_1309e30: GUESS(low) STANDIN; its table carries no RTTI
// kPlatformResponse_1af2d60, kNodeNotFound_1af2d78, kMissingMember: GUESS(low)
// unkNN members: not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13e05f0.h"
#include "Obj1331110.h"
#include "Obj13e0e90.h"
#include "UniquePtr.h"

namespace bnet
{
    // What came back from the server. The merged Obj13e0e90.h has its first members: whether the exchange failed is read
    // from them, unk0C is the HTTP status and unk10 the platform code. It ends before the other two that are used here,
    // so this class derives from it to add them; that is only how the view is extended, no base class is known.
    // The merged FreeFunction_13e05f0.h, which declares HttpResponse_GetData, knows the same reply as HttpResponse13e05f0:
    // that type has the inner part, but none of the members around it, so the requests convert the pointer for that call.
    class HttpResponse : public Obj13e0e90
    {
    public:
        std::uint8_t         unk0018[0x630];  // 0018
        ResponseInner13e05f0 inner;           // 0648, the parsed body is in it
        std::uint8_t         unk1DD9[0x57];   // 1DD9
        std::uint64_t        unk1E30;         // 1E30
    };
    static_assert(offsetof(HttpResponse, inner) == offsetof(HttpResponse13e05f0, inner), "HttpResponse inner offset");
    static_assert(offsetof(HttpResponse, unk1E30) == 0x1E30, "HttpResponse unk1E30 offset");
}

// The part that every response has. Obj1331110.h shows how a response is copied, with its callback.
class ServiceResponse
{
public:
    virtual ~ServiceResponse();  // 00

    Callable1331110 callback;  // 08, called with what follows it
};
static_assert(sizeof(ServiceResponse) == 0x78, "ServiceResponse size");

// Destroys the response and frees it. The merged ConditionalVirtualCall.h declares this function for an unnamed stand-in class.
void DeleteServiceResponse_1309e30(ServiceResponse* a_response);

// Turns an HTTP status and a platform code into the error that the response reports.
std::uint64_t GetServiceError_133fbb0(std::int32_t a_httpStatus, std::int32_t a_platformCode, std::uint64_t a_unk);

// guess: the error for a body that lacks a required member.
constexpr std::uint64_t kMissingMember = 0x1000000010001;

// Texts of the image; they are not reproduced.
extern const char kPlatformResponse_1af2d60[];  // the name of the member that holds the result
extern const char kNodeNotFound_1af2d78[];      // the response's text when that member is missing
