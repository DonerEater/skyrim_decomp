// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetItemRequest_1443a50: OBSERVED; the message that the function logs names the request GetItemRequest
// ConvertItem_1454ec0: OBSERVED; the messages that the function writes carry its name
// StoreItem_1443a50, unk23040, Function1442e60, Text_1b18b50, Function1443fe0: GUESS(low) STANDIN; original names are unknown
// unk0000, unk0730, unk07A0, unk0800, unk0860, unk08C8, unk0930, unk0AE0, unk0B28, unk0BA8, unk0C90, unk0F48, unk0F60, unk1568, unk1570, unk1578, unk1588, unk1590: GUESS(low); named by offset
// InlineBytes1443200, Optional1443200, RoomText13c2660: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineFields1443200.h"
#include "ReplyRequest.h"

// An item of the store. The members are those of InlineFields1443200 in the merged InlineFields1443200.h. That type is not used
// here: its constructor is written out there, while an item made with () is zeroed first, so its own is the compiler's.
class StoreItem_1443a50
{
public:
    InlineBytes1443200<0x710>      unk0000;  // 0000
    RoomText13c2660<0x50>          unk0730;  // 0730
    RoomText13c2660<0x40>          unk07A0;  // 07A0
    RoomText13c2660<0x40>          unk0800;  // 0800
    RoomText13c2660<0x48>          unk0860;  // 0860
    RoomText13c2660<0x48>          unk08C8;  // 08C8
    RoomText13c2660<0x190>         unk0930;  // 0930
    RoomText13c2660<0x28>          unk0AE0;  // 0AE0
    InlineBytes1443200<0x60>       unk0B28;  // 0B28
    RoomText13c2660<0xC8>          unk0BA8;  // 0BA8
    InlineBytes1443200<0x298>      unk0C90;  // 0C90
    std::vector<std::uint64_t>     unk0F48;  // 0F48
    InlineBytes1443200<0x5E8>      unk0F60;  // 0F60
    std::uint64_t                  unk1568;  // 1568
    std::uint32_t                  unk1570;  // 1570
    Optional1443200<std::uint64_t> unk1578;  // 1578
    Optional1443200<std::uint32_t> unk1588;  // 1588
    std::uint16_t                  unk1590;  // 1590
};
static_assert(sizeof(StoreItem_1443a50) == 0x1598, "StoreItem_1443a50 size");

// Fills the value in from the JSON answer. guess: the last parameter picks what is read, since the request keeps it.
void ConvertItem_1454ec0(void* a_json, StoreItem_1443a50* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message, std::uint32_t a_unk23040);

// Releases the value. The merged Obj1442de0.h declares the same function without a parameter.
void Function1442e60(void* a_value);

extern "C" {
extern const char Text_1b18b50[];  // the error line for a reply without the answer
}

// A request for an item of the store.
class GetItemRequest_1443a50 : public ReplyRequest<ObjectOwner<StoreItem_1443a50>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1443a50

    // Called first with every reply; keeps its codes and its text as the error of the response. Compared as SetError in the merged
    // FailingRequest_1443fe0.cpp, whose class has another response type.
    void Function1443fe0(ServiceReply& a_reply);

    std::uint32_t unk23040;  // 23040; the last argument of the converter
};
