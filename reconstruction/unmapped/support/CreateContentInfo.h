// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CreateContentInfo: GUESS(low); the members named by their offset are not identified
// ContentInfoBase, bnet::Optional and the lists: declared and labelled in the included headers
#pragma once

#include "ContentInfoBase.h"

// What the service is told about new content.
struct CreateContentInfo : public ContentInfoBase
{
    CreateContentInfo() {}
    ~CreateContentInfo();  // compared: 0x12c8980

    bnet::Optional<InlineString<0x40>>  unk418;  // 418
    bnet::Optional<InlineString<0x100>> unk480;  // 480
    bnet::Optional<int>                 unk5A8;  // 5A8
    bnet::Optional<NumberList>          unk5B0;  // 5B0
    bnet::Optional<LongList>            unk620;  // 620
    bnet::Optional<RecordListA>         unk7C8;  // 7C8
    bnet::Optional<RecordListB>         unkA70;  // A70
};
static_assert(offsetof(CreateContentInfo, unkA70) == 0xA70, "CreateContentInfo::unkA70 offset");
static_assert(sizeof(CreateContentInfo) == 0xBB8, "CreateContentInfo size");
