// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1430a90 Function1430a90
// CI hash: 0x1430a90 ?Function1430a90@@YA?AVUrlText_13e5980@@PEBDAEBURequestKind1430a90@@@Z
// Adapted bodies: from the merged UrlMaker_1430af0::MakeForKind (unmapped/support/UrlMaker_1430af0.cpp).
#include "FreeFunction_1430a90.h"

#include "FreeFunction_1318980.h"

namespace
{
// Returns a_base followed by the text for a_kind. A copy of the merged function named above, whose body is not in its header.
inline UrlText_13e5980 MakeUrl1430a90(const char* a_base, std::int32_t a_kind)
{
    UrlText_13e5980 url(a_base);
    url.Append13e5f70(Function1318980(a_kind));
    return url;
}
}

// Returns the address for the kind of a_request.
UrlText_13e5980 Function1430a90(const char* a_base, const RequestKind1430a90& a_request)
{
    return MakeUrl1430a90(a_base, a_request.kind);
}
