// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through included headers).
// Code origin: original reconstruction from the pinned image listing; request, callback, and content types from included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI; BSPlatform::BSAsyncRequestBase, BSPlatform::BSUserContentCollection, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet_std::detail::FunctionImpl: from included headers
// CollectionItem_12cadf0, CollectionCallback_12cadf0, CollectionRequest_12cadf0, ReplyCollection_12cadf0, NoteReply_12cadf0, RemoveRequest_12cadf0, CollectionParams_12cadf0, CollectionReply_12cadf0, CollectionReplyHandler_12cadf0, CollectionFunction_12cadf0, CollectionCallable_12cadf0, kNone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bssystem/BSAsyncRequestBase_12b2090.h"
#include "BSUserContent.h"
#include "Callback.h"
#include "FreeFunction_12b2b60.h"
#include "FreeFunction_12b4840.h"

struct CollectionItem_12cadf0;

namespace BSPlatform {

enum BNetResult : int
{
    kNone = 0
};

// Async request carrying the callback invoked when the response arrives.
template <class Callback>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    Callback callback;  // 0x48
};

}  // namespace BSPlatform

using CollectionCallback_12cadf0 =
    std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContentCollection&)>;
using CollectionRequest_12cadf0 = BSPlatform::BSAsyncRequest<CollectionCallback_12cadf0>;
static_assert(sizeof(CollectionRequest_12cadf0) == 0x88, "CollectionRequest_12cadf0 size");

// User content collection populated from a received service payload.
class ReplyCollection_12cadf0 : public BSPlatform::BSUserContentCollection
{
public:
    ReplyCollection_12cadf0();  // callee: 0x1274f70

    void SetFrom(const CollectionItem_12cadf0* a_item);  // callee: 0x12755e0
};
static_assert(sizeof(ReplyCollection_12cadf0) == 0x198, "ReplyCollection_12cadf0 size");

void NoteReply_12cadf0(std::uint64_t a_requestId, const void* a_result, const void* a_info);  // callee: 0x12b1ec0
bool RemoveRequest_12cadf0(std::uint64_t a_requestId);  // callee: 0x12b2ef0

using CollectionParams_12cadf0 = bnet::CallbackParams<bnet::UniquePtr<CollectionItem_12cadf0>, bnet::HttpResponseInfo>;
static_assert(offsetof(CollectionParams_12cadf0, info) == 0x20, "CollectionParams_12cadf0::info offset");
static_assert(sizeof(CollectionParams_12cadf0) == 0x450, "CollectionParams_12cadf0 size");

// Owned copy of the callback parameters constructed via out-of-line move constructor 0x12c8320.
struct CollectionReply_12cadf0 : CollectionParams_12cadf0
{
    // noexcept: move constructor only moves scalars, bnet::UniquePtr, and bnet::HttpResponseInfo, all of which are noexcept-movable.
    CollectionReply_12cadf0(CollectionParams_12cadf0&& a_params) noexcept;  // callee: 0x12c8320
};

// Dispatches a collection reply to the matching async request callback and removes the request.
struct CollectionReplyHandler_12cadf0
{
    void operator()(CollectionReply_12cadf0 a_reply) const
    {
        const std::uint64_t requestId = a_reply.requestId;
        const CollectionItem_12cadf0* received = a_reply.response.object;
        const void* result = reinterpret_cast<const void*>(a_reply.result);

        NoteReply_12cadf0(requestId, result, &a_reply.info);
        if (void* found = Function12b2b60(requestId)) {
            if (auto* request = dynamic_cast<CollectionRequest_12cadf0*>(
                    static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                if (request->callback) {
                    const auto error = static_cast<BSPlatform::BNetResult>(Function12b4840(result));
                    ReplyCollection_12cadf0 collection;
                    if (received && error == BSPlatform::kNone) {
                        collection.SetFrom(received);
                    }
                    request->callback(error, requestId, collection);
                }
            }
            RemoveRequest_12cadf0(requestId);
        }
    }
};

using CollectionFunction_12cadf0 =
    bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(CollectionParams_12cadf0&&)>;
using CollectionCallable_12cadf0 = typename CollectionFunction_12cadf0::template CallableBase<
    typename CollectionFunction_12cadf0::ICopyableCallable,
    CollectionReplyHandler_12cadf0>;

extern template void CollectionCallable_12cadf0::Invoke(CollectionParams_12cadf0&&);
