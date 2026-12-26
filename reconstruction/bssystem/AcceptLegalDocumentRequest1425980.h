// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// AcceptLegalDocumentRequest1425980: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b8930: GUESS(low) STANDIN; what the request asks for
// g_path1b13c38, g_fmt1b58908: GUESS(low); texts of the image, named by address
// a_callback, a_documentId, a_first, a_number, a_sessionId: GUESS(low)
// MakeUrl: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b8930;  // its WebRequest has Prepare at 0x13b8930

extern const char g_path1b13c38[];  // external: 0x1b13c38, a part of a path
extern const char g_fmt1b58908[];  // external: 0x1b58908, a format

// Joins a path with a number at its end.
inline bnet::Url MakeUrl(const char* a_first, std::uint32_t a_number)
{
    bnet::Url url(a_first);
    FixedString<0x10> number;
    number.Format(g_fmt1b58908, a_number);
    url.Append(number.Get());
    return url;
}

// Says that the player accepts a legal document.
class AcceptLegalDocumentRequest1425980 : public WebRequest<Reply13b8930>
{
public:
    AcceptLegalDocumentRequest1425980(const char* a_sessionId, std::uint32_t a_documentId, RequestCallback<Reply13b8930>&& a_callback);  // compared: 0x1425980
    ~AcceptLegalDocumentRequest1425980() override;  // 00
};
