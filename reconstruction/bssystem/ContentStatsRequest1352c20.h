// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// ContentStatsRequest1352c20: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13530e0: GUESS(low) STANDIN; what the request asks for
// g_name1aed5a8, g_path1af3988, g_path1af39a8, g_text1af3cd0, g_text1af3cd8, g_text1af3ce0, g_text1af3ce8, g_text1af3cf0, g_name1af3cf8, g_msg1af3d08: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_granularity, a_last, a_params, a_session: GUESS(low)
// StatsParams1352c20, contentId, granularity, platform, GetGranularityName, MakeUrl, kGranularity1, kGranularity2, kGranularity3, kGranularity4, kGranularity5, kGranularity6, kNoGranularity: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name1aed5a8[];  // external: 0x1aed5a8, the name of a value
extern const char g_path1af3988[];  // external: 0x1af3988, a part of a path
extern const char g_path1af39a8[];  // external: 0x1af39a8, a part of a path
extern const char g_text1af3cd0[];  // external: 0x1af3cd0, a text
extern const char g_text1af3cd8[];  // external: 0x1af3cd8, a text
extern const char g_text1af3ce0[];  // external: 0x1af3ce0, a text
extern const char g_text1af3ce8[];  // external: 0x1af3ce8, a text
extern const char g_text1af3cf0[];  // external: 0x1af3cf0, a text
extern const char g_name1af3cf8[];  // external: 0x1af3cf8, the name of a value
extern const char g_msg1af3d08[];  // external: 0x1af3d08, an error text

// What the request asks for, with the text of the last error. Its WebRequest has Prepare at 0x13530e0.
struct Reply13530e0
{
    std::uint8_t unk000[0x2B0];  // 000
    ReplyError   error;          // 2B0
};

// guess: how long one step of the counts is, from the texts that are sent for each.
constexpr std::uint64_t kGranularity1 = 1;
constexpr std::uint64_t kGranularity2 = 2;
constexpr std::uint64_t kGranularity3 = 3;
constexpr std::uint64_t kGranularity4 = 4;
constexpr std::uint64_t kGranularity5 = 5;  // one step for the whole time
constexpr std::uint64_t kGranularity6 = 6;  // sent like 5, but the constructor rejects it
constexpr std::uint64_t kNoGranularity = 0;

// What the caller gives for the request.
struct StatsParams1352c20
{
    const char*                  contentId;    // 00
    std::uint64_t                granularity;  // 08
    OptionalValue<std::uint64_t> platform;     // 10
};

// Gives the text that is sent for a step of time.
inline const char* GetGranularityName(std::uint64_t a_granularity)
{
    switch (a_granularity) {
    case kGranularity1:
        return g_text1af3cd8;
    case kGranularity2:
        return g_text1af3ce0;
    case kGranularity3:
        return g_text1af3ce8;
    case kGranularity4:
        return g_text1af3cf0;
    // guess: the original lists these three although an unknown step gets the same text.
    case kNoGranularity:
    case kGranularity5:
    case kGranularity6:
        return g_text1af3cd0;
    default:
        return g_text1af3cd0;
    }
}

// Joins the path of the request and its query.
inline bnet::Url MakeUrl(const char* a_first, const StatsParams1352c20& a_params, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(a_params.contentId);
    url.Append(a_last);
    url.AppendQuery(g_name1af3cf8, GetGranularityName(a_params.granularity));
    if (a_params.platform.hasValue) {
        url.AppendQuery(g_name1aed5a8, GetPlatformName(a_params.platform.value));
    }
    return url;
}

// Asks for the counts of a content item over time.
class ContentStatsRequest1352c20 : public WebRequest<Reply13530e0>
{
public:
    ContentStatsRequest1352c20(std::shared_ptr<Session> a_session, const StatsParams1352c20& a_params, RequestCallback<Reply13530e0>&& a_callback);  // compared: 0x1352c20
    ~ContentStatsRequest1352c20() override;  // 00
};
