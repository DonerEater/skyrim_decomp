// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CollectionContentsRequest1360ce0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1361410: GUESS(low) STANDIN; what the request asks for
// g_fmt17e1068, g_name1aed5a8, g_name1af40f8, g_path1af6690, g_path1af66a8: GUESS(low); texts of the image, named by address
// a_callback, a_collectionId, a_first, a_format, a_last, a_params, a_path, a_session: GUESS(low)
// ContentsParams1360ce0, isDraft, platform, FormattedPath1360b50, collectionId, Function13d20b0, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply1361410;  // its WebRequest has Prepare at 0x1361410

extern const char g_fmt17e1068[];  // external: 0x17e1068, a format
extern const char g_name1aed5a8[];  // external: 0x1aed5a8, the name of a value
extern const char g_name1af40f8[];  // external: 0x1af40f8, the name of a value
extern const char g_path1af6690[];  // external: 0x1af6690, a part of a path
extern const char g_path1af66a8[];  // external: 0x1af66a8, a part of a path

// Three texts joined with a printf format; 0x63 characters and the terminator, as in unmapped/buffers/FixedText1259ff0.cpp.
struct FormattedPath1360b50
{
    explicit FormattedPath1360b50(const char* a_format, ...);  // callee at 0x1360b50

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x64];  // 10
};
static_assert(sizeof(FormattedPath1360b50) == 0x78, "FormattedPath1360b50 size");

// What is asked for. Partial view: only what the constructor reads is declared.
struct ContentsParams1360ce0
{
    std::uint8_t                 unk000[0x160];  // 000
    OptionalValue<bool>          isDraft;        // 160
    std::uint8_t                 unk162[6];      // 162
    OptionalValue<std::uint64_t> platform;       // 168
};
static_assert(offsetof(ContentsParams1360ce0, platform) == 0x168, "ContentsParams1360ce0::platform offset");

bnet::Url Function13d20b0(const char* a_path, const ContentsParams1360ce0& a_params);  // callee at 0x13d20b0

// Joins the path of the request and its query.
inline bnet::Url MakeUrl(const char* a_first, const char* a_collectionId, const char* a_last, const ContentsParams1360ce0& a_params)
{
    bnet::Url url = Function13d20b0(FormattedPath1360b50(g_fmt17e1068, a_first, a_collectionId, a_last).text, a_params);
    if (a_params.isDraft.hasValue) {
        url.AppendQuery(g_name1af40f8, a_params.isDraft.value ? g_true : g_false);
    }
    if (a_params.platform.hasValue) {
        url.AppendQuery(g_name1aed5a8, GetPlatformName(a_params.platform.value));
    }
    return url;
}

// Asks for what is in a collection.
class CollectionContentsRequest1360ce0 : public WebRequest<Reply1361410>
{
public:
    CollectionContentsRequest1360ce0(std::shared_ptr<Session> a_session, const char* a_collectionId, const ContentsParams1360ce0& a_params,
        RequestCallback<Reply1361410>&& a_callback);  // compared: 0x1360ce0
    ~CollectionContentsRequest1360ce0() override;  // 00

    FixedString<0x28> collectionId;  // 23040
};
