// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and fields come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet_std::detail::FunctionImpl: declared and labelled in the included header
// Handler129aea0, Inner129aea0, Str129aea0, Owner129aea0, Params129aea0, Function129aea0, Process129b460, owner: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

namespace bnet {

struct Inner129aea0
{
    const char*   unk00;     // 00
    std::uint64_t unk08;     // 08
    const char*   unk10;     // 10
    std::uint64_t unk18;     // 18
    char          text20[1]; // 20
};
static_assert(offsetof(Inner129aea0, unk10) == 0x10, "Inner129aea0::unk10 offset");
static_assert(offsetof(Inner129aea0, text20) == 0x20, "Inner129aea0::text20 offset");

struct Str129aea0
{
    bool Set(const char* a_str, std::uint32_t a_len);  // 0x10d710
};

struct Owner129aea0
{
    std::uint8_t unk00[0x98];  // 00
    Str129aea0   str98;        // 98
};
static_assert(offsetof(Owner129aea0, str98) == 0x98, "Owner129aea0::str98 offset");

struct Params129aea0 : CallbackParams<UniquePtr<Inner129aea0>, HttpResponseInfo>
{
    // noexcept: 0x129aea0 unwind data has no cleanup state covering the move call at +0x22 (state 0 starts at offset 90); matches CallbackParams move convention.
    Params129aea0(Params129aea0&& a_other) noexcept;  // 0x1299b10
};
static_assert(offsetof(Params129aea0, response) == 0x08, "Params129aea0::response offset");
static_assert(offsetof(Params129aea0, result) == 0x18, "Params129aea0::result offset");
static_assert(offsetof(Params129aea0, info) == 0x20, "Params129aea0::info offset");
static_assert(sizeof(Params129aea0) == 0x450, "Params129aea0 size");

using Function129aea0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params129aea0&&)>;

void Process129b460(std::uint64_t a_requestId, std::uint64_t a_result, const HttpResponseInfo& a_info);  // 0x129b460

struct Handler129aea0
{
    // Updates the owner string when the request succeeded and forwards the response info.
    void operator()(Params129aea0 a_params) const
    {
        if (a_params.result == 0)
        {
            Inner129aea0* inner = a_params.response.Get();
            const char* text = (inner->unk10 == inner->unk00) ? inner->text20 : inner->unk00;
            owner->str98.Set(text, 0);
        }
        Process129b460(a_params.requestId, a_params.result, a_params.info);
    }

    Owner129aea0* owner;  // 00
};

}  // namespace bnet
