// Source exposure: mixed (type names in the pinned image; the pinned image listing; community declarations through the included headers).
// Code origin: written from the pinned image listing; the steps follow the merged unit unmapped/support/FreeFunction_132f390, with the real request and callback types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI; the layout is a guess that agrees with the size of the base and the callback offset
// callback, Callback12ec650, Function12ec650, Function12b2ef0, Context12ec650, unk00, a_requestId, a_result, a_context, request, asyncRequest: GUESS(low)
// BSPlatform::BSAsyncRequestBase, Function12b2b60: from bssystem/BSAsyncRequestBase_12b2090.h and unmapped/support/FreeFunction_12b2b60.h, labelled there
// The merged FreeFunction_132f390.h declares the same request and callees with untyped stand-ins; the real types are used here because they include the callback.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bssystem/BSAsyncRequestBase_12b2090.h"
#include "unmapped/support/FreeFunction_12b2b60.h"

namespace BSPlatform
{
    enum BNetResult : int;

    // A request that keeps the function to call with its outcome.
    template <class T>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        T callback;  // 48
    };
}

using Callback12ec650 = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;
static_assert(sizeof(BSPlatform::BSAsyncRequest<Callback12ec650>) == 0x88, "the callback fills the end of the request");

// Something the caller hands over; only its size is known. It is freed without any clean-up of its members.
struct Context12ec650
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Context12ec650) == 0x20, "the size that is freed");

void Function12b2ef0(std::uint64_t a_requestId);  // callee at 0x12b2ef0, presumably removes the request from the map

void Function12ec650(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, Context12ec650* a_context);  // compared: 0x12ec650
