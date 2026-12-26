// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: MakeRequest and the shape of the units follow unmapped/support/FreeFunction_1325c60.h and .cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which are not merged yet.
// Adapted bodies: MakeRequest and the compared bodies, from unmapped/support/FreeFunction_1325c60.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0); the session test of 0x1322c70, from unmapped/support/FreeFunction_1321020.cpp (the same pull request and licence).
// SPDX-License-Identifier: CC0-1.0
// DeleteRequest_12ede90, MakeRequest, memory, a_args, a_request: GUESS(low)
// Response1322c70, Response1325a60, Response1325e60, unk000: GUESS(low) STANDIN; no type information names them, the numbers are those of the functions that use them
// bnet::Entitlements::Item: EXE_RTTI
// bnet::Telemetry::EventResponse: EXE_RTTI STANDIN; only its size is known
// AccountCallback, SpendCallback, ProductCallback, EntitlementsCallback, TelemetryCallback: GUESS(low); short names for the callback types
// FailRequest_131f420, FailRequest_1325840, FailRequest_13256e0, FailRequest_1325790, FailRequest_1327fe0: GUESS(low)
// AccountRequest13addd0, SpendRequest13d0b20, ProductRequest13cf240, LookupRequest13cd870, TelemetryRequest1328100: GUESS(low) STANDIN; the names are guesses from what the constructors send
// LookupParams1326270, TelemetryEvent132ac30: GUESS(low) STANDIN; the parameter objects, never opened here
// Function1322c70, Function1325a60, Function1325e60, Function1326270, Function132ac30, callback, session, a_session, a_service, a_entitlementId, a_source, a_productId, a_params, a_event, a_callback, a_result: GUESS(low)
// ServiceRequest, ServiceRequestBase, Function1305bc0, Response13ae770, Response13d1b20, Response13d00b0, Response13cd230, Response1328b00: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include "FreeFunction_1305bc0.h"
#include "FreeFunction_1320610.h"
#include "ServiceRequest_1328b00.h"
#include "ServiceRequest_13ae770.h"
#include "ServiceRequest_13cd230.h"
#include "ServiceRequest_13d00b0.h"
#include "ServiceRequest_13d1b20.h"
#include "StdAllocator.h"

// Destroys a request, if there is one, and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(ServiceRequestBase* a_request);  // callee at 0x12ede90

// Makes a request in memory from the library's hook and holds it as its base class. The function that deletes it goes with it.
template <class Request, class... Args>
bnet::UniquePtr<ServiceRequestBase> MakeRequest(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<ServiceRequestBase>(new (memory) Request(std::forward<Args>(a_args)...), &DeleteRequest_12ede90);
}

namespace bnet
{
namespace Entitlements
{
class Item;
}  // namespace Entitlements

namespace Telemetry
{
// The reply to a telemetry event.
class EventResponse
{
public:
    std::uint8_t unk000[0x218];  // 000
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");
}  // namespace Telemetry
}  // namespace bnet

struct Response1322c70;  // guess: what is known about an account
struct Response1325e60;  // guess: the entitlement for one product
struct LookupParams1326270;
struct TelemetryEvent132ac30;

// The reply when an entitlement is used up. Only its size is known.
struct Response1325a60
{
    std::uint8_t unk000[0x7F8];  // 000
};
static_assert(sizeof(Response1325a60) == 0x7F8, "Response1325a60 size");

// guess: receives what is known about an account.
using AccountCallback = bnet::Callback<bnet::UniquePtr<Response1322c70>, bnet::HttpResponseInfo>;
static_assert(offsetof(AccountCallback, params) == 0x78, "AccountCallback::params offset");
static_assert(offsetof(AccountCallback::Params, service) == 0x448, "AccountCallback::Params::service offset");

// guess: receives the outcome of using up an entitlement.
using SpendCallback = bnet::Callback<Response1325a60, bnet::HttpResponseInfo>;
static_assert(offsetof(SpendCallback::Params, result) == 0x800, "SpendCallback::Params::result offset");
static_assert(offsetof(SpendCallback::Params, service) == 0xC30, "SpendCallback::Params::service offset");

// guess: receives the entitlement for one product.
using ProductCallback = bnet::Callback<bnet::UniquePtr<Response1325e60>, bnet::HttpResponseInfo>;
static_assert(offsetof(ProductCallback::Params, service) == 0x448, "ProductCallback::Params::service offset");

// Receives a list of entitlements.
using EntitlementsCallback =
    bnet::Callback<bnet::UniquePtr<std::vector<bnet::Entitlements::Item, bnet::impl::StdAllocator<bnet::Entitlements::Item>>>, bnet::HttpResponseInfo>;
static_assert(offsetof(EntitlementsCallback::Params, service) == 0x448, "EntitlementsCallback::Params::service offset");

// Receives the reply to a telemetry event.
using TelemetryCallback = bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;
static_assert(offsetof(TelemetryCallback::Params, result) == 0x220, "TelemetryCallback::Params::result offset");
static_assert(offsetof(TelemetryCallback::Params, service) == 0x650, "TelemetryCallback::Params::service offset");

// Each of these hands a_result to the callback and returns a proxy for the failed request. The merged stand-in units of the
// same addresses, which know no caller, have a pointer in place of the result and types of their own.
bnet::AsyncOperationProxy FailRequest_131f420(std::uint64_t a_result, bnet::UniquePtr<AccountCallback>&& a_callback);       // callee at 0x131f420
bnet::AsyncOperationProxy FailRequest_1325840(std::uint64_t a_result, bnet::UniquePtr<SpendCallback>&& a_callback);       // callee at 0x1325840
bnet::AsyncOperationProxy FailRequest_13256e0(std::uint64_t a_result, bnet::UniquePtr<ProductCallback>&& a_callback);       // callee at 0x13256e0
bnet::AsyncOperationProxy FailRequest_1325790(std::uint64_t a_result, bnet::UniquePtr<EntitlementsCallback>&& a_callback);  // callee at 0x1325790

// Callee at 0x1327fe0: does the same for a telemetry event, always with the result for a missing session.
bnet::AsyncOperationProxy FailRequest_1327fe0(bnet::UniquePtr<TelemetryCallback>&& a_callback);

// The requests below keep their callback in the members that ServiceRequest.h calls response and release; the Response
// types there are partial views of the callbacks.

// guess: the request for the data of the account that is logged in. The merged FreeFunction_131e770.h has the class as
// Request_13addd0, with placeholder types for the session and for the callback.
class AccountRequest13addd0 : public ServiceRequest<Response13ae770>
{
public:
    AccountRequest13addd0(std::shared_ptr<Session> a_session, bnet::UniquePtr<AccountCallback>&& a_callback);  // callee at 0x13addd0
    ~AccountRequest13addd0() override;  // 00
    void Unk_03() override;             // 03
    void Unk_04() override;             // 04
};
static_assert(sizeof(AccountRequest13addd0) == 0x23040, "AccountRequest13addd0 size");

// guess: the request that uses up an entitlement. a_source may be null.
class SpendRequest13d0b20 : public ServiceRequest<Response13d1b20>
{
public:
    SpendRequest13d0b20(std::shared_ptr<Session> a_session, std::int64_t a_entitlementId, const char* a_source, bnet::UniquePtr<SpendCallback>&& a_callback);  // callee at 0x13d0b20
    ~SpendRequest13d0b20() override;  // 00
    void Unk_03() override;             // 03
    void Unk_04() override;             // 04
};
static_assert(sizeof(SpendRequest13d0b20) == 0x23040, "SpendRequest13d0b20 size");

// guess: the request for all that is known about the entitlements of one product.
class ProductRequest13cf240 : public ServiceRequest<Response13d00b0>
{
public:
    ProductRequest13cf240(std::shared_ptr<Session> a_session, std::int64_t a_productId, bnet::UniquePtr<ProductCallback>&& a_callback);  // callee at 0x13cf240
    ~ProductRequest13cf240() override;  // 00
    void Unk_03() override;             // 03
    void Unk_04() override;             // 04
};
static_assert(sizeof(ProductRequest13cf240) == 0x23040, "ProductRequest13cf240 size");

// guess: the request that looks up entitlements by several optional conditions.
class LookupRequest13cd870 : public ServiceRequest<Response13cd230>
{
public:
    LookupRequest13cd870(std::shared_ptr<Session> a_session, const LookupParams1326270& a_params, bnet::UniquePtr<EntitlementsCallback>&& a_callback);  // callee at 0x13cd870
    ~LookupRequest13cd870() override;  // 00
    void Unk_03() override;             // 03
    void Unk_04() override;             // 04
};
static_assert(sizeof(LookupRequest13cd870) == 0x23040, "LookupRequest13cd870 size");

// The request that sends a telemetry event.
class TelemetryRequest1328100 : public ServiceRequest<Response1328b00>
{
public:
    TelemetryRequest1328100(std::shared_ptr<Session> a_session, const TelemetryEvent132ac30& a_event, bnet::UniquePtr<TelemetryCallback>&& a_callback);  // callee at 0x1328100
    ~TelemetryRequest1328100() override;  // 00
    void Unk_03() override;               // 03
    void Unk_04() override;               // 04
};
static_assert(sizeof(TelemetryRequest1328100) == 0x23040, "TelemetryRequest1328100 size");

bnet::AsyncOperationProxy Function1322c70(Service_12e8b90* a_service, const AccountCallback& a_callback);  // compared: 0x1322c70
bnet::AsyncOperationProxy Function1325a60(Service_12e8b90* a_service, std::int64_t a_entitlementId, const char* a_source, const SpendCallback& a_callback);  // compared: 0x1325a60
bnet::AsyncOperationProxy Function1325e60(Service_12e8b90* a_service, std::int64_t a_productId, const ProductCallback& a_callback);  // compared: 0x1325e60
bnet::AsyncOperationProxy Function1326270(Service_12e8b90* a_service, const LookupParams1326270& a_params, const EntitlementsCallback& a_callback);  // compared: 0x1326270
bnet::AsyncOperationProxy Function132ac30(Service_12e8b90* a_service, const TelemetryEvent132ac30& a_event, const TelemetryCallback& a_callback);  // compared: 0x132ac30
