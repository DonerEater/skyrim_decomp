// Source exposure: mixed (the pinned image listing; the headers QueryRequest1424430.h, UrlPath1353f50.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors follow QueryRequest14242a0 in unmapped/support/QueryRequest14242a0.cpp and the use of the number text follows unmapped/support/FreeFunction_143fc80.cpp, both of pull request 4687 at bab1302e4c (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143d6d0 QueryRequest143d6d0::QueryRequest143d6d0
// CI hash: 0x143d6d0 ??0QueryRequest143d6d0@@QEAA@UFirstId143d6d0@@$$QEAU?$RequestCallback@UReply143d090@@@@@Z
// 0x143d850 QueryRequest143d6d0::QueryRequest143d6d0
// CI hash: 0x143d850 ??0QueryRequest143d6d0@@QEAA@USecondId143d850@@$$QEAU?$RequestCallback@UReply143d090@@@@@Z
// Adapted bodies: MakePath143d6d0 and both constructors follow MakePath14242a0 and QueryRequest14242a0 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0), with the number text of Function143fc80 of the same pull request
// Names as labelled in the header.
#include "QueryRequest143d6d0.h"

// Puts the number into the path under the first name, then sets the headers.
QueryRequest143d6d0::QueryRequest143d6d0(FirstId143d6d0 a_id, RequestCallback<Reply143d090>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply143d090>(kMethod19, const_cast<char*>(MakePath143d6d0(a_id).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}

// Puts the number into the path under the second name, then sets the headers.
QueryRequest143d6d0::QueryRequest143d6d0(SecondId143d850 a_id, RequestCallback<Reply143d090>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply143d090>(kMethod19, const_cast<char*>(MakePath143d6d0(a_id).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}
