// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertMediaItem_1400a60: OBSERVED; the messages that the function writes carry its name
// MediaItem_1400a60, MediaItem_1400a60::mediaID, MediaItem_1400a60::classification, MediaItem_1400a60::mediaStatus, MediaItem_1400a60::s3Bucket, MediaItem_1400a60::s3Key, MediaItem_1400a60::fileName, MediaItem_1400a60::fileType, MediaItem_1400a60::width, MediaItem_1400a60::height, MediaItem_1400a60::order, MediaItem_1400a60::draftDeleted, Text_1b0fae0, Text_1af6ec0, Text_1af7738, Text_1b0faf8, Text_1b0fb08, Text_1b0fb14, Text_18eee68, Text_1b0fb20, Text_18448e8, Text_1844928, Text_1af6eb8, Text_1af6ff8: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// A picture or another file that belongs to a content.
class MediaItem_1400a60
{
public:
    InlineText<char, 0x28> mediaID;   // 000
    std::uint64_t classification;     // 048; a ContentClassification_1400950
    std::uint64_t mediaStatus;        // 050; a MediaStatus_1400c90
    InlineText<char, 0x40> s3Bucket;  // 058
    InlineText<char, 0x400> s3Key;    // 0B8
    InlineText<char, 0x68> fileName;  // 4D8
    InlineText<char, 0x10> fileType;  // 560
    std::int32_t width;               // 590
    std::int32_t height;              // 594
    std::int64_t order;               // 598
    bool draftDeleted;                // 5A0
};
static_assert(offsetof(MediaItem_1400a60, draftDeleted) == 0x5A0, "MediaItem_1400a60 draftDeleted offset");
static_assert(sizeof(MediaItem_1400a60) == 0x5A8, "MediaItem_1400a60 size");

extern "C" {
extern const char Text_1b0fae0[];  // the name of the function, for its messages
extern const char Text_1af6ec0[];  // the key of mediaID
extern const char Text_1af7738[];  // the key of classification
extern const char Text_1b0faf8[];  // the key of mediaStatus
extern const char Text_1b0fb08[];  // the key of s3Bucket
extern const char Text_1b0fb14[];  // the key of s3Key
extern const char Text_18eee68[];  // the key of fileName
extern const char Text_1b0fb20[];  // the key of fileType
extern const char Text_18448e8[];  // the key of width
extern const char Text_1844928[];  // the key of height
extern const char Text_1af6eb8[];  // the key of order
extern const char Text_1af6ff8[];  // the key of draftDeleted
}

// Fills a_value in from a JSON object.
void ConvertMediaItem_1400a60(void* a_json, MediaItem_1400a60* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1400a60
