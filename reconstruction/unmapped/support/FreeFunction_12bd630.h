// Source exposure: mixed (the pinned image listing; its run-time type information; declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSAsyncRequest, BNetResult: EXE_RTTI
// kSuccess, kNoAnswer, Callback, BSAsyncRequest, callback, ResultCallback12bd630, function, ResultRequest12bd630, StatusRecord12bd630, LogReply12b1ec0, a_request, a_result, a_record, FindRequest12b2b60, ResultOf12b4840, RemoveRequest12b2ef0, Function12bd630: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bssystem/BSAsyncRequestBase_12b2090.h"

namespace BSPlatform
{
    enum BNetResult : std::uint32_t
    {
        kSuccess = 0,
        kNoAnswer = 0x5D  // guess: what this result means
    };

    // A request that tells a function about its result.
    template <class Callback>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        ~BSAsyncRequest() override;

        Callback callback;  // 48
    };
}

using ResultCallback12bd630 = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;
using ResultRequest12bd630 = BSPlatform::BSAsyncRequest<ResultCallback12bd630>;
static_assert(offsetof(ResultRequest12bd630, callback) == 0x48, "ResultRequest12bd630::callback offset");

// What a reply says: a status and two texts.
struct StatusRecord12bd630;

void                            LogReply12b1ec0(std::uint64_t a_request, std::uint64_t a_result, const StatusRecord12bd630& a_record);  // callee at 0x12b1ec0
BSPlatform::BSAsyncRequestBase* FindRequest12b2b60(std::uint64_t a_request);    // callee at 0x12b2b60
BSPlatform::BNetResult          ResultOf12b4840(std::uint64_t a_result);        // callee at 0x12b4840
void                            RemoveRequest12b2ef0(std::uint64_t a_request);  // callee at 0x12b2ef0

// compared: 0x12bd630
void Function12bd630(std::uint64_t a_request, std::uint64_t a_result, const StatusRecord12bd630& a_record);
