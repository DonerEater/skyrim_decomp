// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: written from the pinned image listing over FreeFunction_1321020.h of the same batch; the order of the steps follows the merged model unmapped/support/FreeFunction_1313540 (0x1313540), the making of the request that of unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0) and of FreeFunction_1323f40 (pull request 4438 at 6f370ec110, same contributor, CC0-1.0).
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (this project, CC0-1.0) and MakeBaseRequest in unmapped/support/FreeFunction_1323f40.h (pull request 4438 at 6f370ec110, same contributor, CC0-1.0); the compared bodies, from unmapped/support/FreeFunction_1313540.cpp (this project, CC0-1.0), which follows unmapped/support/FreeFunction_13128e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// bnet::Entitlements::Item: EXE_RTTI
// EntitlementsCallback: GUESS(low); a short name for the callback type, whose template arguments are the image's
// FailRequest_1325790, DeleteRequest_12ede90: GUESS(low)
// ProductRequest13cc640, SearchRequest13cd9f0, SearchParams1326060: GUESS(low) STANDIN; the names follow the paths that the constructors use
// Function1325c60, Function1326060, FailWithoutSession, MakeRequest, memory, a_args, session, a_session, a_service, a_productId, a_params, a_callback, a_request, a_result: GUESS(low)
// ServiceRequest, ServiceRequestBase, Response13cd230, Function1305bc0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include "FreeFunction_1305bc0.h"
#include "FreeFunction_1321020.h"
#include "ServiceRequest_13cd230.h"
#include "StdAllocator.h"

namespace bnet
{
namespace Entitlements
{
class Item;
}  // namespace Entitlements
}  // namespace bnet

// Receives a list of entitlements.
using EntitlementsCallback =
    bnet::Callback<bnet::UniquePtr<std::vector<bnet::Entitlements::Item, bnet::impl::StdAllocator<bnet::Entitlements::Item>>>, bnet::HttpResponseInfo>;
static_assert(offsetof(EntitlementsCallback, params) == 0x78, "EntitlementsCallback::params offset");
static_assert(offsetof(EntitlementsCallback::Params, service) == 0x448, "EntitlementsCallback::Params::service offset");

// Callee at 0x1325790: hands a_result to the callback and returns a proxy for the failed request. The merged Obj1325790.h, which
// knows no caller, has a pointer in place of the result and types of its own.
bnet::AsyncOperationProxy FailRequest_1325790(std::uint64_t a_result, bnet::UniquePtr<EntitlementsCallback>&& a_callback);

// Fails a request whose session is not known.
inline bnet::AsyncOperationProxy FailWithoutSession(bnet::UniquePtr<EntitlementsCallback>&& a_callback)
{
    return FailRequest_1325790(kNoSession, std::move(a_callback));
}

// The request for the entitlements of one product. It keeps the callback in the members that ServiceRequest.h calls response
// and release; Response13cd230 is a partial view of the callback.
class ProductRequest13cc640 : public ServiceRequest<Response13cd230>
{
public:
    ProductRequest13cc640(std::shared_ptr<Session> a_session, std::int64_t a_productId, bnet::UniquePtr<EntitlementsCallback>&& a_callback);  // callee at 0x13cc640
    ~ProductRequest13cc640() override;  // 00
    void Unk_03() override;             // 03
    void Unk_04() override;             // 04
};
static_assert(sizeof(ProductRequest13cc640) == 0x23040, "ProductRequest13cc640 size");

struct SearchParams1326060;

// The request that searches the entitlements.
class SearchRequest13cd9f0 : public ServiceRequest<Response13cd230>
{
public:
    SearchRequest13cd9f0(std::shared_ptr<Session> a_session, const SearchParams1326060& a_params, bnet::UniquePtr<EntitlementsCallback>&& a_callback);  // callee at 0x13cd9f0
    ~SearchRequest13cd9f0() override;  // 00
    void Unk_03() override;            // 03
    void Unk_04() override;            // 04
};
static_assert(sizeof(SearchRequest13cd9f0) == 0x23040, "SearchRequest13cd9f0 size");

// Destroys a request, if there is one, and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12ede90(ServiceRequestBase* a_request);  // callee at 0x12ede90

// Makes a request in memory from the library's hook and holds it as its base class. The function that deletes it goes with it.
template <class Request, class... Args>
bnet::UniquePtr<ServiceRequestBase> MakeRequest(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<ServiceRequestBase>(new (memory) Request(std::forward<Args>(a_args)...), &DeleteRequest_12ede90);
}

bnet::AsyncOperationProxy Function1325c60(Service_12e8b90* a_service, std::int64_t a_productId, const EntitlementsCallback& a_callback);  // compared: 0x1325c60
bnet::AsyncOperationProxy Function1326060(Service_12e8b90* a_service, const SearchParams1326060& a_params, const EntitlementsCallback& a_callback);  // compared: 0x1326060
