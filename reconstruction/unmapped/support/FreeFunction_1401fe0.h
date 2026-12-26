// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertVideoLinkItem_1401fe0: OBSERVED; the messages that the function writes carry its name
// VideoLinkItem_1401fe0, VideoLinkItem_1401fe0::mediaID, VideoLinkItem_1401fe0::classification, VideoLinkItem_1401fe0::externalID, VideoLinkItem_1401fe0::order, VideoLinkItem_1401fe0::draftDeleted, Text_1b0fc88, Text_1b080b0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1400a60.h"
#include "JsonText.h"

// A video at another service that belongs to a content.
class VideoLinkItem_1401fe0
{
public:
    InlineText<char, 0x28> mediaID;     // 000
    std::uint64_t classification;       // 048; a ContentClassification_1400950
    InlineText<char, 0x40> externalID;  // 050
    std::int64_t order;                 // 0B0
    bool draftDeleted;                  // 0B8
};
static_assert(offsetof(VideoLinkItem_1401fe0, draftDeleted) == 0xB8, "VideoLinkItem_1401fe0 draftDeleted offset");
static_assert(sizeof(VideoLinkItem_1401fe0) == 0xC0, "VideoLinkItem_1401fe0 size");

extern "C" {
extern const char Text_1b0fc88[];  // the name of the function, for its messages
extern const char Text_1b080b0[];  // the key of externalID
}

// Fills a_value in from a JSON object.
void ConvertVideoLinkItem_1401fe0(void* a_json, VideoLinkItem_1401fe0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1401fe0
