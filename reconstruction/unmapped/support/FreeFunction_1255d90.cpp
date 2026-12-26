// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1255d90 Function1255d90
#include "FreeFunction_1255d90.h"

// Builds a content query from the caller's filter and paging arguments and dispatches it
// through the content client when the platform is enabled, returning -1 otherwise.
std::int64_t Function1255d90(
    Owner1255d90*   a_self,
    void*           a_filter,
    std::uint64_t   a_page,
    std::int64_t    a_limit,
    Callback1255d90 a_callback)
{
    std::int64_t result = -1;
    if (a_self->enabled && a_self->contentClient != nullptr) {
        Request1255d90 request;
        request.unk10 = 13;
        request.unk14 = 1;
        request.unk00 = a_page != 0 ? a_page : 1;
        request.unk08 = a_limit;
        request.SetFilter(a_filter);
        result = a_self->contentClient->Send(request, a_callback);
    }
    return result;
}
