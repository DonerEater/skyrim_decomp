// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers through the included shared headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; the wrapper and parameter types are from Callback.h, the content class from BSUserContent.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, bnet::Mods::Bundle, bnet::Mods::Content: EXE_RTTI
// ContentReplyHandler133a130: EXE_RTTI STANDIN; two lambdas in the image, which has only numbers for names; written once here because their bodies differ only in the type and one result
// ReplyUserContent133a130, ReplyUserContent133a130::SetFrom, NoteReply12b1ec0, RemoveRequest12b2ef0, ContentReply133a130, ContentParams133a130, ContentFunction133a130, ContentCallable133a130, a_reply, a_params, a_bundle, a_content, a_requestId, a_result, a_info: GUESS(low)
// ContentCallback133a130, ContentRequest133a130, callback, productId, unk000, kNone, kBundleMismatch, kContentMismatch: GUESS(low) STANDIN; layouts from the pinned image listing
// BSPlatform::BSUserContent: declared and labelled in BSUserContent.h; BSPlatform::BSAsyncRequestBase: declared and labelled in BSAsyncRequestBase_12b2090.h
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, HttpResponseInfo, UniquePtr: declared and labelled in Callback.h and UniquePtr.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <string.h>

#include "../../bssystem/BSAsyncRequestBase_12b2090.h"
#include "../leaves/StaticDataReaders.h"
#include "BSUserContent.h"
#include "Callback.h"
#include "FreeFunction_12b2b60.h"
#include "FreeFunction_12b4840.h"

namespace bnet {
namespace Mods {

// What the service sends for a bundle of content; only what this unit needs is declared.
class Bundle
{
public:
    std::uint8_t unk000[0xD8];  // 000
    char         productId[1];  // 0D8, the full length is unknown
};
static_assert(offsetof(Bundle, productId) == 0xD8, "Bundle::productId offset");

// What the service sends for one piece of content; only what this unit needs is declared.
class Content
{
public:
    std::uint8_t unk000[0xD8];  // 000
    char         productId[1];  // 0D8, the full length is unknown
};
static_assert(offsetof(Content, productId) == 0xD8, "Content::productId offset");

}  // namespace Mods
}  // namespace bnet

namespace BSPlatform {

// The outcome of a request to the online service; only the values used here are known.
enum BNetResult : int
{
    kNone = 0,
    kContentMismatch = 0x24,
    kBundleMismatch = 0x2D
};

// A request with the function to call when the answer is there.
template <class Callback>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    Callback callback;  // 48
};

}  // namespace BSPlatform

using ContentCallback133a130 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;
using ContentRequest133a130 = BSPlatform::BSAsyncRequest<ContentCallback133a130>;
static_assert(sizeof(ContentRequest133a130) == 0x88, "ContentRequest133a130 size");

// The user content that a reply is turned into. The merged BSPlatform::BSUserContent declares neither its default
// constructor nor the functions that fill it.
class ReplyUserContent133a130 : public BSPlatform::BSUserContent
{
public:
    ReplyUserContent133a130();  // callee at 0x125cd20

    void SetFrom(const bnet::Mods::Bundle* a_bundle);    // callee at 0x125f0c0
    void SetFrom(const bnet::Mods::Content* a_content);  // callee at 0x125e910
};
static_assert(sizeof(ReplyUserContent133a130) == 0x2A8, "ReplyUserContent133a130 size");

void NoteReply12b1ec0(std::uint64_t a_requestId, const void* a_result, const void* a_info);  // callee at 0x12b1ec0
bool RemoveRequest12b2ef0(std::uint64_t a_requestId);                                        // callee at 0x12b2ef0

// The parameters of a reply with a Bundle or a Content.
template <class Item>
using ContentParams133a130 = bnet::CallbackParams<bnet::UniquePtr<Item>, bnet::HttpResponseInfo>;
static_assert(offsetof(ContentParams133a130<bnet::Mods::Bundle>, info) == 0x20, "ContentParams133a130::info offset");
static_assert(sizeof(ContentParams133a130<bnet::Mods::Bundle>) == 0x450, "ContentParams133a130 size");

// The handler's own copy of the parameters. The merged CallbackParams moves its members in place; for these two
// the move is a function, which this class declares.
template <class Item>
struct ContentReply133a130 : ContentParams133a130<Item>
{
    // noexcept: both functions only copy numbers and call 0x12811d0, which the image marks as a function that cannot throw,
    // and the exception data of the compared callers has no state for this call.
    ContentReply133a130(ContentParams133a130<Item>&& a_params) noexcept;  // callee at 0x1334aa0 for a Bundle, at 0x12c83a0 for a Content
};

// Hands the received content to the request that asked for it, and ends that request. Mismatch is the outcome when the
// content belongs to another product.
template <class Item, BSPlatform::BNetResult Mismatch>
struct ContentReplyHandler133a130
{
    void operator()(ContentReply133a130<Item> a_reply) const
    {
        const std::uint64_t requestId = a_reply.requestId;
        const Item* received = a_reply.response.object;
        // The merged function takes the result as a pointer.
        const void* result = reinterpret_cast<const void*>(a_reply.result);

        NoteReply12b1ec0(requestId, result, &a_reply.info);
        if (void* found = Function12b2b60(requestId)) {
            if (auto* request = dynamic_cast<ContentRequest133a130*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                auto error = static_cast<BSPlatform::BNetResult>(Function12b4840(result));
                ReplyUserContent133a130 content;
                if (received && error == BSPlatform::kNone) {
                    const auto* productId = reinterpret_cast<const char*>(StaticDataReaders::ReadStatic12b4b20());
                    if (_stricmp(received->productId, productId) == 0) {
                        content.SetFrom(received);
                    } else {
                        error = Mismatch;
                    }
                }
                if (request->callback) {
                    request->callback(error, requestId, content);
                }
            }
            RemoveRequest12b2ef0(requestId);
        }
    }
};

// The function object that receives such a reply, and its wrapper around one callable.
template <class Item>
using ContentFunction133a130 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ContentParams133a130<Item>&&)>;
template <class Item, BSPlatform::BNetResult Mismatch>
using ContentCallable133a130 =
    typename ContentFunction133a130<Item>::template CallableBase<typename ContentFunction133a130<Item>::ICopyableCallable, ContentReplyHandler133a130<Item, Mismatch>>;

// Instantiated in the matching .cpp.
extern template void ContentCallable133a130<bnet::Mods::Bundle, BSPlatform::kBundleMismatch>::Invoke(ContentParams133a130<bnet::Mods::Bundle>&&);
extern template void ContentCallable133a130<bnet::Mods::Content, BSPlatform::kContentMismatch>::Invoke(ContentParams133a130<bnet::Mods::Content>&&);
