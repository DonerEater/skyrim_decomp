// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CatalogContentsRequest1441770: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply14423e0: GUESS(low) STANDIN; what the request asks for
// g_name1afa860, g_name1afa870, g_fmt1afc830, g_name1b01c68, g_fmt1b17ee8, g_path1b18220, g_name1b18738, g_name1b18750, g_name1b18768, g_name1b18780, g_name1b18790, g_fmt1b58908: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_isSignedIn, a_params, a_session: GUESS(low)
// CatalogParams1441770, RowRange, catalogId, externalId, includesFulfillments, includesPreviews, viewerTime, rows, start, count, GetLast, language, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply14423e0;  // its WebRequest has Prepare at 0x14423e0

extern const char g_name1afa860[];  // external: 0x1afa860, the name of a value
extern const char g_name1afa870[];  // external: 0x1afa870, the name of a value
extern const char g_fmt1afc830[];  // external: 0x1afc830, a format
extern const char g_name1b01c68[];  // external: 0x1b01c68, the name of a value
extern const char g_fmt1b17ee8[];  // external: 0x1b17ee8, a format
extern const char g_path1b18220[];  // external: 0x1b18220, a part of a path
extern const char g_name1b18738[];  // external: 0x1b18738, the name of a value
extern const char g_name1b18750[];  // external: 0x1b18750, the name of a value
extern const char g_name1b18768[];  // external: 0x1b18768, the name of a value
extern const char g_name1b18780[];  // external: 0x1b18780, the name of a value
extern const char g_name1b18790[];  // external: 0x1b18790, the name of a value
extern const char g_fmt1b58908[];  // external: 0x1b58908, a format

// A part of a longer list.
struct RowRange
{
    // Returns the last row of the part, or the first one when the part is empty.
    std::size_t GetLast() const
    {
        std::size_t last = count;
        if (last > 0) {
            last = start + last - 1;
        } else {
            last = start;
        }
        return last;
    }

    std::size_t start;  // 00
    std::size_t count;  // 08, 0 when the whole list is asked for
};

// What the caller gives for the request.
struct CatalogParams1441770
{
    std::uint32_t catalogId;             // 00, 0 when externalId names the catalog
    const char*   externalId;            // 08, may be null
    bool          includesFulfillments;  // 10
    bool          includesPreviews;      // 11
    std::int64_t  viewerTime;            // 18, 0 when it is not told
    RowRange      rows;                  // 20
};

// Joins the path of the request and says what the reply should hold.
inline bnet::Url MakeUrl(const char* a_first, const CatalogParams1441770& a_params)
{
    bnet::Url url(a_first);
    if (a_params.catalogId) {
        url.AppendQuery(g_name1afa860, FormattedText1355310(g_fmt1b58908, a_params.catalogId).text);
    } else if (a_params.externalId) {
        url.AppendQuery(g_name1afa870, a_params.externalId);
    }
    if (a_params.includesFulfillments) {
        url.AppendQuery(g_name1b18738, g_true);
    }
    if (a_params.includesPreviews) {
        url.AppendQuery(g_name1b18750, g_true);
    }
    if (a_params.viewerTime) {
        url.AppendQuery(g_name1b01c68, FormattedText1355310(g_fmt1b17ee8, a_params.viewerTime).text);
    }
    url.AppendQuery(g_name1b18768, g_true);
    if (a_params.rows.count > 0) {
        url.AppendQuery(g_name1b18780, FormattedText1355310(g_fmt1afc830, a_params.rows.start).text);
        url.AppendQuery(g_name1b18790, FormattedText1355310(g_fmt1afc830, a_params.rows.GetLast()).text);
    }
    return url;
}

// Asks for what a catalog offers.
class CatalogContentsRequest1441770 : public WebRequest<Reply14423e0>
{
public:
    CatalogContentsRequest1441770(std::shared_ptr<Session> a_session, const CatalogParams1441770& a_params, bool a_isSignedIn,
        RequestCallback<Reply14423e0>&& a_callback);  // compared: 0x1441770
    ~CatalogContentsRequest1441770() override;  // 00

    std::int32_t language;  // 23040
    RowRange     rows;      // 23048
};
