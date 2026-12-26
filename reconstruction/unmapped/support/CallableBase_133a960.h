// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and the name it passes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::ListContentParams, bnet::ListContentFunction, bnet::ListOwner133a700, bnet::FinishListRequest_133d630: declared and labelled in the included header
// Handler133a960, Str133a960, kText_1af0280, kEmptyStr133a960, length, c_str, text, owner, data, size, capacity: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

#include "Callback.h"
#include "CallableBase_133a700.h"

namespace bnet {

extern const char kText_1af0280[];
extern const char kEmptyStr133a960[];

struct Str133a960
{
    // Returns the stored length, or scans the buffer when size is the sentinel value.
    std::uint32_t length() const
    {
        if (size == 0xFFFF)
        {
            return static_cast<std::uint32_t>(std::strlen(data));
        }
        return size;
    }

    // Returns the string buffer or the shared empty fallback when null.
    const char* c_str() const
    {
        return data ? data : kEmptyStr133a960;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Str133a960) == 0x10, "Str133a960 size");

struct Handler133a960
{
    // Takes the reply over and finishes the request with the configured name or fallback.
    void operator()(ListContentParams a_params) const
    {
        const char* name = kText_1af0280;
        if (text.length() != 0)
        {
            name = text.c_str();
        }
        const bool unk0B = owner->connection->unk0B;
        FinishListRequest_133d630(unk0B, false, a_params.requestId, a_params.response.Get(),
            a_params.result, a_params.info, name);
    }

    ListOwner133a700* owner;  // 00
    Str133a960        text;   // 08
};

}  // namespace bnet
