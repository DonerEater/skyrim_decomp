// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundle_13fd240, ConvertBundleBase_13fd330: OBSERVED; the messages that each function writes carry its name
// BundleLayout_13fd240, BundleLayout_13fd240::achievementFriendly, BundleLayout_13fd240::deleted, BundleLayout_13fd240::moderated, BundleLayout_13fd240::published, BundleLayout_13fd240::bookmarked, BundleLayout_13fd240::isAuthor, BundleLayout_13fd240::editable, BundleLayout_13fd240::marketplace, BundleLayout_13fd240::authorVerified, BundleLayout_13fd240::authorOfficial, BundleLayout_13fd240::reviewRevision, BundleLayout_13fd240::userReported, BundleLayout_13fd240::body, BundleLayout_13fd240::bundleItems, BundleLayout_13fd240::bundleDiscount, BundleLayout_13fd240::coverImage, BundleLayout_13fd240::screenshotImages, BundleLayout_13fd240::videos, MediaItemConverter_13e8e70, ReadMediaItems_13e8e70, VideoConverter_13e9160, ReadVideos_13e9160, Text_1b0fd28, Text_1b0f858, Text_1b0f868, Text_1b0f87c: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "FreeFunction_13ff560.h"
#include "FreeFunction_1400a60.h"
#include "FreeFunction_1401fe0.h"
#include "JsonText.h"

// All members of a bundle. The merged Bundle_13fd240 is the same class and has the pictures and videos as unknown bytes.
class BundleLayout_13fd240 : public CatalogEntryHead
{
public:
    bool achievementFriendly;                            // 7C0
    bool deleted;                                        // 7C1
    bool moderated;                                      // 7C2
    bool published;                                      // 7C3
    bool bookmarked;                                     // 7C4
    bool isAuthor;                                       // 7C5
    bool editable;                                       // 7C6
    bool marketplace;                                    // 7C7
    bool authorVerified;                                 // 7C8
    bool authorOfficial;                                 // 7C9
    bool reviewRevision;                                 // 7CA
    bool userReported;                                   // 7CB
    CatalogEntryBody body;                               // 7D0
    InlineList<InlineText<char, 0x28>, 8> bundleItems;   // 5740
    std::uint64_t bundleDiscount;                        // 59A0
    MediaItem_1400a60 coverImage;                        // 59A8
    InlineList<MediaItem_1400a60, 12> screenshotImages;  // 5F50
    InlineList<VideoLinkItem_1401fe0, 12> videos;        // A350
};
static_assert(offsetof(BundleLayout_13fd240, body) == 0x7D0, "BundleLayout_13fd240 body offset");
static_assert(offsetof(BundleLayout_13fd240, coverImage) == 0x59A8, "BundleLayout_13fd240 coverImage offset");
static_assert(offsetof(BundleLayout_13fd240, videos) == 0xA350, "BundleLayout_13fd240 videos offset");
static_assert(sizeof(BundleLayout_13fd240) == 0xAC70, "BundleLayout_13fd240 size");
static_assert(sizeof(BundleLayout_13fd240) == sizeof(Bundle_13fd240), "BundleLayout_13fd240 and Bundle_13fd240");

// Fill a list in from a JSON array, one item at a time.
using MediaItemConverter_13e8e70 = void (*)(void* a_json, MediaItem_1400a60* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadMediaItems_13e8e70(JsonReader* a_reader, const char* a_path, MediaItemConverter_13e8e70 a_convert, InlineList<MediaItem_1400a60, 12>* a_list, bool a_quietErr, bool a_quietMissing);
using VideoConverter_13e9160 = void (*)(void* a_json, VideoLinkItem_1401fe0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadVideos_13e9160(JsonReader* a_reader, const char* a_path, VideoConverter_13e9160 a_convert, InlineList<VideoLinkItem_1401fe0, 12>* a_list, bool a_quietErr, bool a_quietMissing);

// Fills the part before the pictures in.
void ConvertBundleBase_13fd330(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b0fd28[];  // the name of the function, for its messages
extern const char Text_1b0f858[];  // the path of coverImage
extern const char Text_1b0f868[];  // the key of screenshotImages
extern const char Text_1b0f87c[];  // the key of videos
}

// Fills a_value in from a JSON object.
void ConvertBundle_13fd240(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fd240
