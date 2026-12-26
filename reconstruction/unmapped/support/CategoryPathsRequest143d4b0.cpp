// Source exposure: mixed (the pinned image listing; texts in the pinned image; CrashLogger PDB function boundaries through the included UrlText_13e5980.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x143d4b0 CategoryPathsRequest143d4b0::CategoryPathsRequest143d4b0
// CI hash: 0x143d4b0 ??0CategoryPathsRequest143d4b0@@QEAA@AEBU?$EmptyText139e8f0@$0EA@@@$$QEAU?$RequestCallback@UReply143d090@@@@@Z
// 0x143d5c0 CategoryPathsRequest143d4b0::CategoryPathsRequest143d4b0
// CI hash: 0x143d5c0 ??0CategoryPathsRequest143d4b0@@QEAA@AEBU?$EmptyText139e8f0@$0FA@@@$$QEAU?$RequestCallback@UReply143d090@@@@@Z
// Adapted bodies: none.
#include "CategoryPathsRequest143d4b0.h"

#include <utility>

// Asks by the category's alias. guess: the first argument of the base is the kind of request.
CategoryPathsRequest143d4b0::CategoryPathsRequest143d4b0(const CategoryAlias143d4b0& a_alias, RequestCallback<Reply143d090>&& a_callback) :
    WebRequest(0x13, GetText143d4b0(MakeCategoryPathsUrl143d4b0(g_text1b179c0, a_alias).text), 0, std::move(a_callback), false, false)
{
    Function13d4000();
}

// Asks by the category's id in an external catalog.
CategoryPathsRequest143d4b0::CategoryPathsRequest143d4b0(const CatalogExternalId143d5c0& a_catalogId, RequestCallback<Reply143d090>&& a_callback) :
    WebRequest(0x13, GetText143d4b0(MakeCategoryPathsUrl143d4b0(g_text1afa870, a_catalogId).text), 0, std::move(a_callback), false, false)
{
    Function13d4000();
}
