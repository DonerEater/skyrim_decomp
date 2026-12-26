// Source exposure: mixed (the pinned image listing; the headers UrlPath1353f50.h, WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: the text class, the path helper and the shape of the constructor follow unmapped/support/QueryRequest14242a0.h and .cpp of pull request 4687 at bab1302e4c (same contributor, CC0-1.0); the constructor of the text follows the merged unmapped/buffers/InlineText130c6e0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1424430 QueryRequest1424430::QueryRequest1424430
// CI hash: 0x1424430 ??0QueryRequest1424430@@QEAA@IIAEBU?$InlineText1424430@$0CA@@@$$QEAU?$RequestCallback@UReply14241f0@@@@@Z
// Adapted bodies: InlineText1424430, MakePath1424430 and QueryRequest1424430 follow InlineText14242a0, MakePath14242a0 and QueryRequest14242a0 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0); the text's constructor follows InlineText130c6e0 (CC0-1.0)
// Names as labelled in the header.
#include "QueryRequest1424430.h"

// Puts the texts for the two numbers and the text a_second into the path, then sets the headers.
QueryRequest1424430::QueryRequest1424430(std::uint32_t a_first, std::uint32_t a_third, const Parameter1424430& a_second,
    RequestCallback<Reply14241f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply14241f0>(kMethod1, const_cast<char*>(MakePath1424430(a_first, a_second, a_third).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    FinishHeaders13d4070(this);
}
