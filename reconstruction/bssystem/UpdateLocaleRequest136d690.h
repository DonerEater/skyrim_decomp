// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateLocaleRequest136d690: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name18eecdc, g_name18f48f0, g_name1af2cf8, g_path1af9300, g_path1af9318: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_first, a_language, a_params, a_session, a_third: GUESS(low)
// LocaleParams136d690, contentId, language, title, description, overview, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name18eecdc[];  // external: 0x18eecdc, the name of a value
extern const char g_name18f48f0[];  // external: 0x18f48f0, the name of a value
extern const char g_name1af2cf8[];  // external: 0x1af2cf8, the name of a value
extern const char g_path1af9300[];  // external: 0x1af9300, a part of a path
extern const char g_path1af9318[];  // external: 0x1af9318, a part of a path

// What the caller gives for the request.
struct LocaleParams136d690
{
    const char*             contentId;    // 000
    std::int32_t            language;     // 008
    FixedString<0x40>   title;        // 010
    FixedString<0x100>  description;  // 070
    FixedString<0x40>   overview;     // 190; how long it can be is not known
};
static_assert(offsetof(LocaleParams136d690, overview) == 0x190, "LocaleParams136d690::overview offset");

// Joins the path of the request, with the name of the language as its last part.
inline bnet::Url MakeUrl(const char* a_first, const char* a_contentId, const char* a_third, std::int32_t a_language)
{
    bnet::Url url(a_first);
    url.Append(a_contentId);
    url.Append(a_third);
    url.Append(GetLanguageName(a_language));
    return url;
}

// Changes the texts of a content item in one language.
class UpdateLocaleRequest136d690 : public WebRequest<Reply1362720>
{
public:
    UpdateLocaleRequest136d690(std::shared_ptr<Session> a_session, const LocaleParams136d690& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x136d690
    ~UpdateLocaleRequest136d690() override;  // 00
};
