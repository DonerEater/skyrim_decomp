// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// CreateReleaseNotesRequest_13515b0: OBSERVED; the message that the function logs names the request CreateReleaseNotesRequest
// ReleaseNote_1350ed0, ReleaseNote_1350ed0::unk000, ReleaseNote_1350ed0::unk048, ReleaseNote_1350ed0::unk168, ReleaseNote_1350ed0::unk1A8, ReleaseNote_1350ed0::unk1B0, ReleaseNote_1350ed0::unk1B8, ReleaseNote_1350ed0::unk1C0, Convert_13ff550, Function1350ed0, Text_1af35e0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// One release note of a content.
class ReleaseNote_1350ed0
{
public:
    ServiceText<0x28>  unk000;          // 000
    ServiceText<0x100> unk048;          // 048
    ServiceText<0x20>  unk168;          // 168
    bool               unk1A8 = false;  // 1A8
    std::uint64_t      unk1B0 = 0;      // 1B0
    std::uint64_t      unk1B8 = 0;      // 1B8
    std::int32_t       unk1C0 = 0x11;   // 1C0
};
static_assert(offsetof(ReleaseNote_1350ed0, unk1C0) == 0x1C0, "ReleaseNote_1350ed0 unk1C0 offset");
static_assert(sizeof(ReleaseNote_1350ed0) == 0x1C8, "ReleaseNote_1350ed0 size");

// Fills the value in from the JSON answer. The merged Obj13ff550.h declares or defines the same function with other parameter types.
void Convert_13ff550(void* a_json, ReleaseNote_1350ed0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged FreeFunction_1350ed0.h declares the same function with another name.
void Function1350ed0(void* a_value);

extern "C" {
extern const char Text_1af35e0[];  // the error line for a reply without the answer
}

// A request that adds a release note.
class CreateReleaseNotesRequest_13515b0 : public ReplyRequest<ObjectOwner<ReleaseNote_1350ed0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13515b0
};
