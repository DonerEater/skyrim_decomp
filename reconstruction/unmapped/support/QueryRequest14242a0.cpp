// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: UrlPath14242a0 follows UrlPath13e5980 in unmapped/support/UrlPath13e5980.h, and the shape of the constructor follows QueryRequest13540a0 in unmapped/support/QueryRequest13540a0.h, both of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14242a0 QueryRequest14242a0::QueryRequest14242a0
// CI hash: 0x14242a0 ??0QueryRequest14242a0@@QEAA@PEAVSource14242a0@@AEBU?$InlineText14242a0@$0CA@@@$$QEAU?$RequestCallback@UReply14241f0@@@@@Z
// Adapted bodies: the shape of the constructor, from QueryRequest13540a0 of pull request 4634 at 25741b858b (same contributor, CC0-1.0)
#include "QueryRequest14242a0.h"

// Puts the texts for two numbers of a_source and the text a_second into the path, then sets the headers.
QueryRequest14242a0::QueryRequest14242a0(Source14242a0* a_source, const Parameter14242a0& a_second,
    RequestCallback<Reply14241f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply14241f0>(kMethod1,
        const_cast<char*>(MakePath14242a0(ReadNumber1305530(a_source), a_second, ReadNumber1305310(a_source)).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    FinishHeaders13d4070(this);
    SetSource13d4750(this, a_source, false);
}
