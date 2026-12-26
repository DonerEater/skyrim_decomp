// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ReportContentRequest1366b00: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1aed5a8, g_name1af7cf0, g_name1af7cf8, g_name1af7d00, g_name1af7d08, g_path1af7d10, g_path1af7d28: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "ReportCollectionRequest1366650.h"
#include "WebRequest_1353b50.h"

extern const char g_name1aed5a8[];  // external: 0x1aed5a8, the name of a value
extern const char g_name1af7cf0[];  // external: 0x1af7cf0, the name of a value
extern const char g_name1af7cf8[];  // external: 0x1af7cf8, the name of a value
extern const char g_name1af7d00[];  // external: 0x1af7d00, the name of a value
extern const char g_name1af7d08[];  // external: 0x1af7d08, the name of a value
extern const char g_path1af7d10[];  // external: 0x1af7d10, a part of a path
extern const char g_path1af7d28[];  // external: 0x1af7d28, a part of a path

// Reports a content item.
class ReportContentRequest1366b00 : public WebRequest<Reply1362720>
{
public:
    ReportContentRequest1366b00(std::shared_ptr<Session> a_session, const ReportParams1366650& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1366b00
    ~ReportContentRequest1366b00() override;  // 00
};
