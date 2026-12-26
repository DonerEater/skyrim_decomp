// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text12d30d0, a_other, unk000, length, text, NoValue12d30d0, Response12d30d0, result, unk018, unk01C, first, second, value, Owner12d30d0, unk00, unk18, ResultOf12b4840, a_result, Finish12d3900, a_unk, a_owner, Operation12d30d0, Function12d30d0, a_response, ReadResult, owner: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A text of the response. The merged bnet::ResponseText (Callback.h) has the same layout, but also a constructor that this response does not show.
struct Text12d30d0
{
    // noexcept: the exception data of the image marks 0x12811d0 as a function that cannot throw.
    Text12d30d0(Text12d30d0&& a_other) noexcept;  // callee at 0x12811d0

    std::uint64_t unk000;       // 000, not moved
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text12d30d0) == 0x210, "Text12d30d0 size");

// The value of a response that has none.
struct NoValue12d30d0
{
};

struct Response12d30d0
{
    std::uint64_t             unk000;  // 000
    alignas(16) std::uint64_t result;  // 010
    std::uint32_t             unk018;  // 018
    std::uint32_t             unk01C;  // 01C
    Text12d30d0               first;   // 020
    Text12d30d0               second;  // 230
    NoValue12d30d0            value;   // 440
};
static_assert(offsetof(Response12d30d0, second) == 0x230, "Response12d30d0::second offset");

struct Owner12d30d0
{
    std::uint64_t unk00[3];  // 00
    void*         unk18;     // 18
};

std::uint32_t ResultOf12b4840(std::uint64_t a_result);                                 // callee at 0x12b4840
void          Finish12d3900(void* a_unk, std::uint32_t a_result, Owner12d30d0* a_owner);  // callee at 0x12d3900

class Operation12d30d0
{
public:
    void Function12d30d0(Response12d30d0&& a_response);  // compared: 0x12d30d0

    // The result that the response stands for.
    static std::uint32_t ReadResult(Response12d30d0 a_response) { return ResultOf12b4840(a_response.result); }

    void*         unk00;  // 00
    Owner12d30d0* owner;  // 08
};
static_assert(offsetof(Operation12d30d0, owner) == 0x8, "Operation12d30d0::owner offset");
