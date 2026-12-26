// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// UpdateContentInfo, id, platforms: GUESS(low); the members named by their offset are not identified
// bnet::Optional, InlineString and the lists: declared and labelled in the included headers
#pragma once

#include "ContentInfoBase.h"

// What the service is told about changed content.
struct UpdateContentInfo
{
    UpdateContentInfo() {}
    ~UpdateContentInfo();  // compared: 0x12c8d60

    const char*                                                id = nullptr;  // 000
    bnet::Optional<InlineString<0x40>>                         unk008;        // 008
    bnet::Optional<InlineString<0x100>>                        unk070;        // 070
    bnet::Optional<InlineString<0x100>>                        unk198;        // 198
    bnet::Optional<InlineString<0x40>>                         unk2C0;        // 2C0
    bnet::Optional<InlineString<0x100>>                        unk328;        // 328
    bnet::Optional<int>                                        unk450;        // 450
    bnet::Optional<NumberList>                                 unk458;        // 458
    bnet::Optional<RecordListA>                                unk4C8;        // 4C8
    bnet::Optional<RecordListB>                                unk770;        // 770
    bnet::Optional<LongList>                                   unk8B8;        // 8B8
    bnet::Optional<FixedList<Buffer126dff0, std::uint64_t, 9>> platforms;     // A60
    bnet::Optional<bool>                                       unkAD0;        // AD0
    bnet::Optional<bool>                                       unkAD2;        // AD2
    bnet::Optional<std::uint64_t>                              unkAD8;        // AD8
};
static_assert(offsetof(UpdateContentInfo, unkAD8) == 0xAD8, "UpdateContentInfo::unkAD8 offset");
static_assert(sizeof(UpdateContentInfo) == 0xAE8, "UpdateContentInfo size");
