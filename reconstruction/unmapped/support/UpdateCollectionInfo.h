// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// UpdateCollectionInfo, platforms: GUESS(low); the members named by their offset are not identified
// bnet::Optional, InlineString and the lists: declared and labelled in the included headers
#pragma once

#include "ContentInfoBase.h"

// What the service is told about a changed collection.
struct UpdateCollectionInfo
{
    UpdateCollectionInfo() {}
    ~UpdateCollectionInfo();  // compared: 0x12c8b90

    bnet::Optional<bnet::OptionalText>                         unk000;     // 000
    bnet::Optional<InlineString<0x40>>                         unk118;     // 118
    bnet::Optional<InlineString<0x100>>                        unk180;     // 180
    bnet::Optional<InlineString<0x100>>                        unk2A8;     // 2A8
    bnet::Optional<InlineString<0x100>>                        unk3D0;     // 3D0
    bnet::Optional<int>                                        unk4F8;     // 4F8
    bnet::Optional<bool>                                       unk500;     // 500
    bnet::Optional<bool>                                       unk502;     // 502
    bnet::Optional<LongList>                                   unk508;     // 508
    bnet::Optional<FixedList<Buffer126dff0, std::uint64_t, 9>> platforms;  // 6B0
    ContentEntryList                                           unk720;     // 720
};
static_assert(offsetof(UpdateCollectionInfo, unk720) == 0x720, "UpdateCollectionInfo::unk720 offset");
static_assert(sizeof(UpdateCollectionInfo) == 0x800, "UpdateCollectionInfo size");
