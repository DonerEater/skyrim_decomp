// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// CategoriesRequest135fbb0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply135ff40: GUESS(low) STANDIN; what the request asks for
// g_name1aed590, g_path1af62e8, g_msg1af6618, g_name1af6680: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_path: GUESS(low)
// CategoriesParams135fbb0, product, countsPlatform, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name1aed590[];  // external: 0x1aed590, the name of a value
extern const char g_path1af62e8[];  // external: 0x1af62e8, a part of a path
extern const char g_msg1af6618[];  // external: 0x1af6618, an error text
extern const char g_name1af6680[];  // external: 0x1af6680, the name of a value

// What the request asks for, with the text of the last error. Its WebRequest has Prepare at 0x135ff40.
struct Reply135ff40
{
    std::uint8_t unk000[0x2B0];  // 000
    ReplyError   error;          // 2B0
};

// What the caller gives for the request.
struct CategoriesParams135fbb0
{
    const char*                  product;         // 00
    OptionalValue<std::uint64_t> countsPlatform;  // 08
};

// Joins the path of the request and its query.
inline bnet::Url MakeUrl(const char* a_path, const CategoriesParams135fbb0& a_params)
{
    bnet::Url url(a_path);
    url.AppendQuery(g_name1aed590, a_params.product);
    if (a_params.countsPlatform.hasValue) {
        url.AppendQuery(g_name1af6680, GetPlatformName(a_params.countsPlatform.value));
    }
    return url;
}

// Asks for the categories of a product. It is sent without a session.
class CategoriesRequest135fbb0 : public WebRequest<Reply135ff40>
{
public:
    CategoriesRequest135fbb0(const CategoriesParams135fbb0& a_params, RequestCallback<Reply135ff40>&& a_callback);  // compared: 0x135fbb0
    ~CategoriesRequest135fbb0() override;  // 00
};
