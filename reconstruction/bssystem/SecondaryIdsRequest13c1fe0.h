// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// SecondaryIdsRequest13c1fe0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13c2820: GUESS(low) STANDIN; what the request asks for
// g_path1b08038, g_path1b08060, g_msg1b08070, g_name1b080b0: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_ids, a_last, a_service, a_sessionId: GUESS(low)
// TextSpan13c1fe0, texts, count, begin, end, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1b08038[];  // external: 0x1b08038, a part of a path
extern const char g_path1b08060[];  // external: 0x1b08060, a part of a path
extern const char g_msg1b08070[];  // external: 0x1b08070, an error text
extern const char g_name1b080b0[];  // external: 0x1b080b0, the name of a value

// What the request asks for, with the text of the last error. Its WebRequest has Prepare at 0x13c2820.
struct Reply13c2820
{
    std::uint8_t unk000[0x2B0];  // 000
    ReplyError   error;          // 2B0
};

// Texts that somebody else owns.
struct TextSpan13c1fe0
{
    const char* const* begin() const
    {
        return texts;
    }

    const char* const* end() const
    {
        return texts + count;
    }

    const char* const* texts;  // 00
    std::size_t        count;  // 08
};

// Joins a path with the name of a service between its two parts.
inline bnet::Url MakeUrl(const char* a_first, std::uint32_t a_service, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(GetServiceName(a_service));
    url.Append(a_last);
    return url;
}

// Asks for the second ids that belong to ids of an outside service.
class SecondaryIdsRequest13c1fe0 : public WebRequest<Reply13c2820>
{
public:
    SecondaryIdsRequest13c1fe0(const char* a_sessionId, std::uint32_t a_service, const TextSpan13c1fe0& a_ids,
        RequestCallback<Reply13c2820>&& a_callback);  // compared: 0x13c1fe0
    ~SecondaryIdsRequest13c1fe0() override;  // 00
};
