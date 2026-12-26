// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// BookmarkedContentRequest135f330: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1ae0c78, g_path1af6168, g_separator1b0fde6: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_path, a_session: GUESS(low)
// SearchParams135f330, Category135f330, categories, isLocalized, name, MakeSearchUrl, MakeUrl13d2030: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "QueryArray1406210.h"
#include "WebRequest_1353b50.h"

extern const char g_name1ae0c78[];  // external: 0x1ae0c78, the name of a value
extern const char g_path1af6168[];  // external: 0x1af6168, a part of a path

// One category to look in.
struct Category135f330
{
    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          name[0x50];  // 10
};
static_assert(sizeof(Category135f330) == 0x60, "Category135f330 size");

// What to look for. Partial view: only what the constructors read is named.
struct SearchParams135f330
{
    std::uint8_t                  unk000[0x158];  // 000
    bool                          isLocalized;    // 158
    std::uint8_t                  unk159[0x207];  // 159
    RangeList<Category135f330, 1> categories;     // 360; how many fit in place is not known
};

extern const char g_separator1b0fde6;  // external: 0x1b0fde6, handed on with each text

bnet::Url MakeUrl13d2030(const char* a_path, const SearchParams135f330& a_params);  // callee at 0x13d2030

// Joins the path of the request and the categories.
inline bnet::Url MakeSearchUrl(const char* a_path, const SearchParams135f330& a_params)
{
    bnet::Url url = MakeUrl13d2030(a_path, a_params);
    if (a_params.categories.count) {
        QueryArray1406210 names;
        names.Open();
        for (const Category135f330& category : a_params.categories) {
            names.AddText(category.name, g_separator1b0fde6);
        }
        names.Close();
        url.AppendQuery(g_name1ae0c78, names.AsString());
    }
    return url;
}

// Asks for the content items that the player has marked.
class BookmarkedContentRequest135f330 : public WebRequest<Reply1368ec0>
{
public:
    BookmarkedContentRequest135f330(std::shared_ptr<Session> a_session, const SearchParams135f330& a_params,
        RequestCallback<Reply1368ec0>&& a_callback);  // compared: 0x135f330
    ~BookmarkedContentRequest135f330() override;  // 00
};
