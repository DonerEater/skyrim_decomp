// Source exposure: mixed (this project's unit for 0x12caf20; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Answer_12afd10, AnswerReply_12afd10, AnswerHandler_12afd10: GUESS(low) STANDIN
// unk00, unk78, AnswerCallback_12afd10, AnswerRequest_12afd10, AnswerParams_12afd10, a_params, a_reply, received, found, request, error, value, AnswerFunction_12afd10, AnswerCallable_12afd10: GUESS(low)
// BSPlatform, BNetResult, BSAsyncRequest, BSAsyncRequestBase, bnet, CallbackParams, UniquePtr, HttpResponseInfo, NoteReply_12caf20, RemoveRequest_12caf20, Function12b2b60, Function12b4840, bnet_std, detail, FunctionImpl, attrib, Copyable, CallableBase, ICopyableCallable, Invoke, requestId, response, object, result, info, kNone, callback: from the included headers, labelled there
#pragma once

#include "FreeFunction_12caf20.h"

#include <cstdint>
#include <functional>

// What the service answers. A partial view.
struct Answer_12afd10
{
    std::uint64_t unk00[15];  // 00
    std::uint64_t unk78;      // 78
};

using AnswerCallback_12afd10 = std::function<void(BSPlatform::BNetResult, std::uint64_t, std::int32_t)>;
using AnswerRequest_12afd10 = BSPlatform::BSAsyncRequest<AnswerCallback_12afd10>;
using AnswerParams_12afd10 = bnet::CallbackParams<bnet::UniquePtr<Answer_12afd10>, bnet::HttpResponseInfo>;

// The handler's own copy of the parameters, as in FreeFunction_12caf20.
struct AnswerReply_12afd10 : AnswerParams_12afd10
{
    // noexcept: the exception data of 0x12afd10 has no state for this call.
    AnswerReply_12afd10(AnswerParams_12afd10&& a_params) noexcept;  // callee at 0x12ab970
};

// Hands a number of the answer to the request that asked for it, and ends that request.
struct AnswerHandler_12afd10
{
    void operator()(AnswerReply_12afd10 a_reply) const
    {
        const std::uint64_t   requestId = a_reply.requestId;
        const Answer_12afd10* received = a_reply.response.object;

        NoteReply_12caf20(requestId, reinterpret_cast<const void*>(a_reply.result), &a_reply.info);
        if (void* found = Function12b2b60(requestId)) {
            if (auto* request = dynamic_cast<AnswerRequest_12afd10*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                const auto    error = static_cast<BSPlatform::BNetResult>(Function12b4840(reinterpret_cast<const void*>(a_reply.result)));
                std::uint64_t value = 0;
                if (error == BSPlatform::kNone && received) {
                    value = received->unk78;
                }
                if (request->callback) {
                    request->callback(error, requestId, static_cast<std::int32_t>(value));
                }
            }
            RemoveRequest_12caf20(requestId);
        }
    }
};

using AnswerFunction_12afd10 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(AnswerParams_12afd10&&)>;
using AnswerCallable_12afd10 = typename AnswerFunction_12afd10::template CallableBase<typename AnswerFunction_12afd10::ICopyableCallable, AnswerHandler_12afd10>;

extern template void AnswerCallable_12afd10::Invoke(AnswerParams_12afd10&&);  // compared: 0x12afd10
