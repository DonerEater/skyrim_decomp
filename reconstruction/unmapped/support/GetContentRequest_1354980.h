// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetContentRequest_1354980: OBSERVED; the message that the function logs names the request GetContentRequest
// ContentDetails_1354980, ContentHead_1354980, ContentRow_1354980, content, entry, entries, rows, unkAC70, Function13539f0, Text_1af3d30, Convert_13ff9a0, Function1354d90: GUESS(low) STANDIN; original names are unknown
// text000, unk048, unk050, unk058, items060, fixed0C8, text1D8, text238, text358, text478, text4D8, text5F8, unk658, text660, text6A8, maybe6F0, maybe740, unk790, unk798, maybe7A0, maybe7B0, flags7C0, items7D0, items910, itemsBB0, itemsD50, partDB8, unk1360, unk1368, text1370, items1410, numbers5430, items5740, unk59A0: GUESS(low); as in Obj1353c00
// InlineText134ddb0, InlineList134d980, FixedText134d980, MaybeText134d980, MaybeNumber134d980, Part134ddb0, Item134fc90, Numbers134f9d0: from Obj134d980_134d980.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreateCollectionRequest_134e620.h"
#include "Obj134d980_134d980.h"
#include "ReplyRequest.h"

// The first part of the value. The members are those of Obj1353c00 in the merged Obj134d980_134d980.h, whose constructor is the one used
// here. That type cannot be used itself: its constructor is not declared noexcept, while the image has no clean-up for a value whose
// first part fails to construct.
struct ContentHead_1354980
{
    // noexcept: the exception data of 0x1354980 has no clean-up state for the value while this constructor runs.
    ContentHead_1354980() noexcept;  // callee at 0x1353c00
    ~ContentHead_1354980();          // callee at 0x1354440

    InlineText134ddb0<0x27>                       text000;  // 0000 (size 0x48)
    std::uint64_t                                 unk048;  // 0048
    std::uint64_t                                 unk050;  // 0050
    std::uint32_t                                 unk058;  // 0058
    InlineList134d980<std::uint32_t, 18>          items060;  // 0060 (size 0x68)
    FixedText134d980<0x100>                       fixed0C8;  // 00C8 (size 0x110)
    InlineText134ddb0<0x3F>                       text1D8;  // 01D8 (size 0x60)
    InlineText134ddb0<0xFF>                       text238;  // 0238 (size 0x120)
    InlineText134ddb0<0xFF>                       text358;  // 0358 (size 0x120)
    InlineText134ddb0<0x3F>                       text478;  // 0478 (size 0x60)
    InlineText134ddb0<0xFF>                       text4D8;  // 04D8 (size 0x120)
    InlineText134ddb0<0x3F>                       text5F8;  // 05F8 (size 0x60)
    std::uint64_t                                 unk658;  // 0658
    InlineText134ddb0<0x27>                       text660;  // 0660 (size 0x48)
    InlineText134ddb0<0x27>                       text6A8;  // 06A8 (size 0x48)
    MaybeText134d980<0x27>                        maybe6F0;  // 06F0 (size 0x50)
    MaybeText134d980<0x27>                        maybe740;  // 0740 (size 0x50)
    std::uint64_t                                 unk790;  // 0790
    std::uint64_t                                 unk798;  // 0798
    MaybeNumber134d980                            maybe7A0;  // 07A0 (size 0x10)
    MaybeNumber134d980                            maybe7B0;  // 07B0 (size 0x10)
    bool                                          flags7C0[12];  // 07C0
    InlineList134d980<InlineText134ddb0<0x27>, 4> items7D0;  // 07D0 (size 0x140)
    InlineList134d980<InlineText134ddb0<0x7F>, 4> items910;  // 0910 (size 0x2A0)
    InlineList134d980<FixedText134d980<0x50>, 4>  itemsBB0;  // 0BB0 (size 0x1A0)
    InlineList134d980<std::uint64_t, 9>           itemsD50;  // 0D50 (size 0x68)
    Part134ddb0                                   partDB8;  // 0DB8 (size 0x5A8)
    std::uint64_t                                 unk1360;  // 1360
    std::uint64_t                                 unk1368;  // 1368
    InlineText134ddb0<0x7F>                       text1370;  // 1370 (size 0xA0)
    InlineList134d980<Item134fc90, 8>             items1410;  // 1410 (size 0x4020)
    Numbers134f9d0                                numbers5430;  // 5430 (size 0x310)
    InlineList134d980<InlineText134ddb0<0x3F>, 6> items5740;  // 5740 (size 0x260)
    std::uint64_t                                 unk59A0;  // 59A0
};
static_assert(sizeof(ContentHead_1354980) == sizeof(Obj1353c00), "ContentHead_1354980 size");

// An element of the last list; only its size is known.
struct ContentRow_1354980
{
    std::uint64_t unk00[0x120 / 8];  // 000
};

// What the service tells about one content.
class ContentDetails_1354980
{
public:
    ContentHead_1354980                 content;                    // 0000
    CollectionEntry                     entry = CollectionEntry();  // 59A8
    InlineArray<CollectionEntry, 12>    entries;                    // 5F50
    InlineArray<ContentRow_1354980, 8>  rows;                       // A350
    std::uint64_t                       unkAC70 = 0;                // AC70
};
static_assert(offsetof(ContentDetails_1354980, entry) == 0x59A8, "ContentDetails_1354980 entry offset");
static_assert(offsetof(ContentDetails_1354980, entries) == 0x5F50, "ContentDetails_1354980 entries offset");
static_assert(offsetof(ContentDetails_1354980, rows) == 0xA350, "ContentDetails_1354980 rows offset");
static_assert(sizeof(ContentDetails_1354980) == 0xAC78, "ContentDetails_1354980 size");

// Fills the value in from the JSON answer. The merged Obj13ff9a0.h declares the same function with other parameter types.
void Convert_13ff9a0(void* a_json, ContentDetails_1354980* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged FreeFunction_13539f0.h declares the same function with another parameter type.
void Function13539f0(void* a_value);

extern "C" {
extern const char Text_1af3d30[];  // the error line for a reply without the answer
}

// A request for the details of a content.
class GetContentRequest_1354980 : public ReplyRequest<ObjectOwner<ContentDetails_1354980>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1354980

    // Called first with every reply; keeps its codes and its text as the error of the response. Compared as SetError in the merged
    // FailingRequest_1354d90.cpp, whose class has another response type.
    void Function1354d90(ServiceReply& a_reply);
};
