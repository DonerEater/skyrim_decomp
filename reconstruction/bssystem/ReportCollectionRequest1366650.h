// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ReportCollectionRequest1366650: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1aed5a8, g_path1af7bd0, g_path1af7be8, g_name1af7cf0, g_name1af7cf8, g_name1af7d00, g_name1af7d08: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_last, a_params, a_reason, a_session: GUESS(low)
// ReportParams1366650, targetId, source, reason, comment, platform, MakeUrl, GetReasonName13d29c0: GUESS(low) STANDIN
// Function13d2a80: declared and labelled in FreeFunction_13d2a80.h
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/FreeFunction_13d2a80.h"
#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name1aed5a8[];  // external: 0x1aed5a8, the name of a value
extern const char g_path1af7bd0[];  // external: 0x1af7bd0, a part of a path
extern const char g_path1af7be8[];  // external: 0x1af7be8, a part of a path
extern const char g_name1af7cf0[];  // external: 0x1af7cf0, the name of a value
extern const char g_name1af7cf8[];  // external: 0x1af7cf8, the name of a value
extern const char g_name1af7d00[];  // external: 0x1af7d00, the name of a value
extern const char g_name1af7d08[];  // external: 0x1af7d08, the name of a value

const char* GetReasonName13d29c0(std::uint64_t a_reason);  // callee at 0x13d29c0

// What the caller gives for the request.
struct ReportParams1366650
{
    const char*   targetId;  // 00; a collection or a content item
    std::uint64_t source;    // 08
    std::uint64_t reason;    // 10
    const char*   comment;   // 18, may be null
    std::uint64_t platform;  // 20, 0 when it is not told
};

// Joins the path of the request.
inline bnet::Url MakeUrl(const char* a_first, const ReportParams1366650& a_params, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(a_params.targetId);
    url.Append(a_last);
    return url;
}

// Reports a collection.
class ReportCollectionRequest1366650 : public WebRequest<Reply1362720>
{
public:
    ReportCollectionRequest1366650(std::shared_ptr<Session> a_session, const ReportParams1366650& a_params,
        RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1366650
    ~ReportCollectionRequest1366650() override;  // 00
};
