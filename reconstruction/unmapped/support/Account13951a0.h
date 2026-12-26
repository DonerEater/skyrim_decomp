// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Account13951a0, MakeNamesRequest, session, ServiceSession13951a0, ServiceClient13951a0, ServiceRoot13951a0, GetRoot_12fc5f0, RequestMaker13951a0, MakeRequest141b470, ResponseFactory13951a0, NameList13951a0, RequestContext13951a0, value, root, g_names1afe630, client, requests, names, count, unk0000, a_names, a_session, a_context, a_factory: GUESS(low) STANDIN; partial views, only what this function uses is named
// OwningPointer131b370, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"
#include "SteamAuthInfo131b370.h"

class ServiceSession13951a0;
class ResponseFactory13951a0;

// A list of names that is kept somewhere else.
struct NameList13951a0
{
    template <std::size_t Count>
    NameList13951a0(const char* const (&a_names)[Count]) :
        names(a_names),
        count(Count)
    {
    }

    const char* const* names;  // 00
    std::size_t        count;  // 08
};

extern const char* const g_names1afe630[8];  // data at 0x1afe630

// What a request keeps beside its callback; the maker copies the one pointer out of it. It starts empty.
struct RequestContext13951a0
{
    RequestContext13951a0() :
        value(nullptr)
    {
    }

    void* value;  // 00
};

// Makes requests to the online service.
class RequestMaker13951a0
{
public:
    OwningPointer131b370<ServiceRequestBase> MakeRequest141b470(ServiceSession13951a0* a_session, NameList13951a0 a_names, const RequestContext13951a0& a_context, ResponseFactory13951a0& a_factory);  // callee at 0x141b470
};

// The client that sends the requests of the online service.
struct ServiceClient13951a0
{
    std::uint8_t        unk0000[0xCCF0];  // 0000
    RequestMaker13951a0 requests;         // CCF0
};

// The object that holds the state of the online service.
struct ServiceRoot13951a0
{
    std::uint8_t          unk0000[0x1A70];  // 0000
    ServiceClient13951a0* client;           // 1A70
};
static_assert(offsetof(ServiceRoot13951a0, client) == 0x1A70, "ServiceRoot13951a0::client offset");

ServiceRoot13951a0* GetRoot_12fc5f0();  // callee at 0x12fc5f0

// A partial view of the class that owns the function.
class Account13951a0
{
public:
    OwningPointer131b370<ServiceRequestBase> MakeNamesRequest(ResponseFactory13951a0& a_factory) const;

    ServiceSession13951a0* session;  // 00
};
