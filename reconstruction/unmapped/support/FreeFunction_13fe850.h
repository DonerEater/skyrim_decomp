// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertContent_13fe850, ConvertContentBase_13fe9a0, ConvertReleaseNotesPerHardware_14013a0: OBSERVED; the messages that each function writes carry its name
// ContentLayout_13fe850, ContentLayout_13fe850::achievementFriendly, ContentLayout_13fe850::beta, ContentLayout_13fe850::deleted, ContentLayout_13fe850::maintenance, ContentLayout_13fe850::moderated, ContentLayout_13fe850::published, ContentLayout_13fe850::restricted, ContentLayout_13fe850::liked, ContentLayout_13fe850::subscribed, ContentLayout_13fe850::bookmarked, ContentLayout_13fe850::isAuthor, ContentLayout_13fe850::editable, ContentLayout_13fe850::marketplace, ContentLayout_13fe850::authorVerified, ContentLayout_13fe850::authorOfficial, ContentLayout_13fe850::reviewRevision, ContentLayout_13fe850::userReported, ContentLayout_13fe850::body, ContentLayout_13fe850::legacyContentID, ContentLayout_13fe850::coverImage, ContentLayout_13fe850::screenshotImages, ContentLayout_13fe850::videos, ContentLayout_13fe850::releaseNotes, ContentLayout_13fe850::downloads, DownloadConverter_13eb5c0, ReadDownloads_13eb5c0, Text_1b0f848, Text_1b0f858, Text_1b0f868, Text_1b0f87c, Text_184c658, Text_1b0f888: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "FreeFunction_13fd240.h"
#include "FreeFunction_13ff370.h"
#include "FreeFunction_13ff800.h"
#include "JsonText.h"

// All members of a content. The merged Content_13fe850 is the same class and has the pictures, videos, files and release
// notes as unknown bytes.
class ContentLayout_13fe850 : public CatalogEntryHead
{
public:
    bool achievementFriendly;                            // 7C0
    bool beta;                                           // 7C1
    bool deleted;                                        // 7C2
    bool maintenance;                                    // 7C3
    bool moderated;                                      // 7C4
    bool published;                                      // 7C5
    bool restricted;                                     // 7C6
    bool liked;                                          // 7C7
    bool subscribed;                                     // 7C8
    bool bookmarked;                                     // 7C9
    bool isAuthor;                                       // 7CA
    bool editable;                                       // 7CB
    bool marketplace;                                    // 7CC
    bool authorVerified;                                 // 7CD
    bool authorOfficial;                                 // 7CE
    bool reviewRevision;                                 // 7CF
    bool userReported;                                   // 7D0
    CatalogEntryBody body;                               // 7D8
    std::uint64_t legacyContentID;                       // 5748
    MediaItem_1400a60 coverImage;                        // 5750
    InlineList<MediaItem_1400a60, 12> screenshotImages;  // 5CF8
    InlineList<VideoLinkItem_1401fe0, 12> videos;        // A0F8
    ReleaseNotesPerHardware releaseNotes;                // AA18
    HeapBlock<Record_13ff370> downloads;                 // AB38
};
static_assert(offsetof(ContentLayout_13fe850, body) == 0x7D8, "ContentLayout_13fe850 body offset");
static_assert(offsetof(ContentLayout_13fe850, coverImage) == 0x5750, "ContentLayout_13fe850 coverImage offset");
static_assert(offsetof(ContentLayout_13fe850, videos) == 0xA0F8, "ContentLayout_13fe850 videos offset");
static_assert(offsetof(ContentLayout_13fe850, downloads) == 0xAB38, "ContentLayout_13fe850 downloads offset");
static_assert(sizeof(ContentLayout_13fe850) == 0xAB50, "ContentLayout_13fe850 size");
static_assert(sizeof(ContentLayout_13fe850) == sizeof(Content_13fe850), "ContentLayout_13fe850 and Content_13fe850");

// Fills the part before the pictures in.
void ConvertContentBase_13fe9a0(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Fills a list in from a JSON array, one item at a time.
using DownloadConverter_13eb5c0 = void (*)(void* a_json, Record_13ff370* a_value, void* a_state, void* a_message);
bool ReadDownloads_13eb5c0(JsonReader* a_reader, const char* a_path, DownloadConverter_13eb5c0 a_convert, HeapBlock<Record_13ff370>* a_list, bool a_quietErr, bool a_quietMissing);

// Fills the release notes of each platform in from the JSON array at a_path. The merged Obj13ffe80.h declares the same
// function with other types.
void ConvertReleaseNotesPerHardware_14013a0(const char* a_path, void* a_json, ReleaseNotesPerHardware* a_notes, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b0f848[];  // the name of the function, for its messages
extern const char Text_1b0f858[];  // the path of coverImage
extern const char Text_1b0f868[];  // the key of screenshotImages
extern const char Text_1b0f87c[];  // the key of videos
extern const char Text_184c658[];  // the key of downloads
extern const char Text_1b0f888[];  // the key of releaseNotes
}

// Fills a_value in from a JSON object.
void ConvertContent_13fe850(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fe850
