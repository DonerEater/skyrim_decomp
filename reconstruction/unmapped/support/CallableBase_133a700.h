// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ListContentResponse: EXE_RTTI
// FollowedContentHandler133a700: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// ListContentParams, ListContentFunction, ListConnection133a700, ListOwner133a700, FinishListRequest_133d630, Text_1af02d8: GUESS(low) STANDIN
// owner, connection, unk00, unk08, unk09, unk0A, unk0B: GUESS(low)
// bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet_std::detail::FunctionImpl: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

namespace bnet {

namespace Mods {

class ListContentResponse;

}  // namespace Mods

// The merged CallbackParams with its move only declared: the merged one defines the move in place, and these functions
// call the one of the image. The merged Obj1281040.h declares that function as the constructor of Obj1281040.
struct ListContentParams : CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>
{
    // noexcept: the exception data of the image marks 0x12811d0, the only function that 0x1281040 calls, as one that cannot throw.
    ListContentParams(ListContentParams&& a_other) noexcept;  // callee at 0x1281040
};
static_assert(offsetof(ListContentParams, response) == 0x08, "ListContentParams::response offset");
static_assert(offsetof(ListContentParams, result) == 0x18, "ListContentParams::result offset");
static_assert(offsetof(ListContentParams, info) == 0x20, "ListContentParams::info offset");
static_assert(offsetof(ListContentParams, service) == 0x448, "ListContentParams::service offset");
static_assert(sizeof(ListContentParams) == 0x450, "ListContentParams size");

using ListContentFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ListContentParams&&)>;

// The object that started the request, seen only as far as the flag its callback passes on.
struct ListConnection133a700
{
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
    std::uint8_t  unk09;  // 09
    std::uint8_t  unk0A;  // 0A
    bool          unk0B;  // 0B
};
static_assert(offsetof(ListConnection133a700, unk0B) == 0x0B, "ListConnection133a700::unk0B offset");

struct ListOwner133a700
{
    std::uint64_t          unk00;       // 00
    ListConnection133a700* connection;  // 08
};
static_assert(offsetof(ListOwner133a700, connection) == 0x08, "ListOwner133a700::connection offset");

// Finishes a request for a list of content; a_name is the name of the request.
void FinishListRequest_133d630(bool a_unk1, bool a_unk2, std::uint64_t a_requestId, Mods::ListContentResponse* a_response,
    std::uint64_t a_result, const HttpResponseInfo& a_info, const char* a_name);

// The name of the request for the content of followed creators; the text is not reproduced.
extern const char Text_1af02d8[];

// The callback that the request for followed content leaves for its reply.
struct FollowedContentHandler133a700
{
    // Takes the reply over and finishes the request with it.
    void operator()(ListContentParams a_params) const
    {
        const bool unk0B = owner->connection->unk0B;
        FinishListRequest_133d630(unk0B, false, a_params.requestId, a_params.response.Get(),
            a_params.result, a_params.info, Text_1af02d8);
    }

    ListOwner133a700* owner;  // 00
};

}  // namespace bnet
