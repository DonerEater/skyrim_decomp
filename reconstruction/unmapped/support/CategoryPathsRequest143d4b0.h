// Source exposure: mixed (the pinned image listing; texts in the pinned image; CrashLogger PDB function boundaries through the included UrlText_13e5980.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CategoryPathsRequest143d4b0, CategoryAlias143d4b0, CatalogExternalId143d5c0, GetText143d4b0, MakeCategoryPathsUrl143d4b0, url, AddArgument13e5fe0, a_url, Function13d4000, a_alias, a_catalogId, a_callback, a_name, a_value, a_text: GUESS(low) STANDIN; after the texts of the request's address
// g_text1b17478, g_text1b179c0, g_text1afa870: GUESS(low) STANDIN; the path and the names of its two arguments
// WebRequest, RequestCallback, Reply143d090, UrlText_13e5980, EmptyText139e8f0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include "../../bssystem/WebRequest_1353b50.h"
#include "EmptyText139e8f0.h"
#include "UrlText_13e5980.h"

extern const char g_text1b17478[];  // external: 0x1b17478
extern const char g_text1b179c0[];  // external: 0x1b179c0
extern const char g_text1afa870[];  // external: 0x1afa870

// The characters of a text: in the block when there is one, in the object otherwise.
template <class Text>
auto GetText143d4b0(Text&& a_text)
{
    return a_text.block.capacity() == 0 ? a_text.room : a_text.block.data();
}

// The two ways to name a category. guess: the room of each; the callers keep at most this much of the stack for them.
using CategoryAlias143d4b0 = EmptyText139e8f0<0x40>;
using CatalogExternalId143d5c0 = EmptyText139e8f0<0x50>;

void AddArgument13e5fe0(UrlText_13e5980* a_url, const char* a_name, const char* a_value);  // callee at 0x13e5fe0

// Builds the address of the request with one argument.
template <std::size_t Room>
UrlText_13e5980 MakeCategoryPathsUrl143d4b0(const char* a_name, const EmptyText139e8f0<Room>& a_value)
{
    UrlText_13e5980 url(g_text1b17478);
    AddArgument13e5fe0(&url, a_name, GetText143d4b0(a_value));
    return url;
}

// Asks the online service for the paths of a category.
class CategoryPathsRequest143d4b0 : public WebRequest<Reply143d090>
{
public:
    CategoryPathsRequest143d4b0(const CategoryAlias143d4b0& a_alias, RequestCallback<Reply143d090>&& a_callback);
    CategoryPathsRequest143d4b0(const CatalogExternalId143d5c0& a_catalogId, RequestCallback<Reply143d090>&& a_callback);

private:
    void Function13d4000();  // callee at 0x13d4000
};
static_assert(sizeof(CategoryPathsRequest143d4b0) == 0x23040, "CategoryPathsRequest143d4b0 size");
