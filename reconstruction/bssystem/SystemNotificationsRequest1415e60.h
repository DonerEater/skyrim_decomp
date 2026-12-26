// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// SystemNotificationsRequest1415e60: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply14164d0: GUESS(low) STANDIN; what the request asks for
// g_path1b11758, g_name1b11ba0: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_names, a_sessionId, a_systems: GUESS(low)
// SystemQuery1415e60, TextSpan1415e60, names, texts, count, GetQuery1416300, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "QueryArray1406210.h"
#include "WebRequest_1353b50.h"

struct Reply14164d0;  // its WebRequest has Prepare at 0x14164d0

extern const char g_path1b11758[];  // external: 0x1b11758, a part of a path
extern const char g_name1b11ba0[];  // external: 0x1b11ba0, the name of a value

// Texts that stand next to each other in the memory of the caller.
struct TextSpan1415e60
{
    const char* const* texts;  // 00
    std::size_t        count;  // 08
};

// guess: writes the names of the systems as a list for the query.
struct SystemQuery1415e60
{
    explicit SystemQuery1415e60(const TextSpan1415e60& a_names) : names(a_names) {}

    QueryArray1406210 GetQuery1416300() const;  // callee at 0x1416300

    TextSpan1415e60 names;  // 00
};

// Joins the path of the request and the list of the systems.
inline bnet::Url MakeUrl(const char* a_first, const TextSpan1415e60& a_systems)
{
    bnet::Url url(a_first);
    const QueryArray1406210 names = SystemQuery1415e60(a_systems).GetQuery1416300();
    url.AppendQuery(g_name1b11ba0, names.AsString());
    return url;
}

// Asks for messages of some systems.
class SystemNotificationsRequest1415e60 : public WebRequest<Reply14164d0>
{
public:
    SystemNotificationsRequest1415e60(const char* a_sessionId, const TextSpan1415e60& a_systems, RequestCallback<Reply14164d0>&& a_callback);  // compared: 0x1415e60
    ~SystemNotificationsRequest1415e60() override;  // 00
};
