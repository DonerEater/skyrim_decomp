// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CreateCollectionInfo: GUESS(low); the members named by their offset are not identified
// ContentInfoBase, bnet::Optional and the lists: declared and labelled in the included headers
#pragma once

#include "ContentInfoBase.h"

// What the service is told about a new collection.
struct CreateCollectionInfo : public ContentInfoBase
{
    CreateCollectionInfo() {}
    ~CreateCollectionInfo();  // callee at 0x12c8820, not reconstructed here

    ContentEntryList                    unk418;  // 418
    bnet::Optional<InlineString<0x100>> unk4F8;  // 4F8
    bnet::Optional<int>                 unk620;  // 620
    bnet::Optional<LongList>            unk628;  // 628
};
static_assert(offsetof(CreateCollectionInfo, unk628) == 0x628, "CreateCollectionInfo::unk628 offset");
static_assert(sizeof(CreateCollectionInfo) == 0x7D0, "CreateCollectionInfo size");
