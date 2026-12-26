// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers Value143bd60.h, QueryRequest13560f0.h, UrlText_13e5980.h and OptionalValue_132f420.h, which state their own sources).
// Code origin: the shape of the function follows MakeForValue of the merged UrlMaker_1430af0 in unmapped/support/UrlMaker_1430af0.cpp (CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143bf70 UrlMaker143bf70::MakeUrl
// CI hash: 0x143bf70 ?MakeUrl@UrlMaker143bf70@@SA?AVUrlText_13e5980@@PEBDPEBUValue143bf70@@@Z
// Adapted bodies: MakeUrl, after MakeForValue of the merged UrlMaker_1430af0 (CC0-1.0); the included AddIds143bd60 names its own source
// url: GUESS(low)
#include "UrlMaker143bf70.h"

// Starts with a_base, then adds the two numbers of a_value and the rest of it.
UrlText_13e5980 UrlMaker143bf70::MakeUrl(const char* a_base, const Value143bf70* a_value)
{
    UrlText_13e5980 url(a_base);
    AddIds143bd60(&url, a_value);
    AppendRest143b7f0(&url, a_value);
    return url;
}
