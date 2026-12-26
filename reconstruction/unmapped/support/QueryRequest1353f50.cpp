// Source exposure: mixed (the pinned image listing; the headers QueryRequest1424430.h, UrlPath1353f50.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors, the input and the path helper follow QueryRequest13540a0 in unmapped/support/QueryRequest13540a0.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1353f50 QueryRequest1353f50::QueryRequest1353f50
// CI hash: 0x1353f50 ??0QueryRequest1353f50@@QEAA@AEBUInput1353f50@@$$QEAU?$RequestCallback@UReply1353b50@@@@@Z
// 0x1357630 QueryRequest1357630::QueryRequest1357630
// CI hash: 0x1357630 ??0QueryRequest1357630@@QEAA@AEBUInput1353f50@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: the constructors and MakeQueryPath1353f50, from QueryRequest13540a0 and MakeQueryPath13540a0 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
#include "QueryRequest1353f50.h"

// Puts the text, the flag and the second text of a_input into the path, then sets the headers that all these requests have.
QueryRequest1353f50::QueryRequest1353f50(const Input1353f50& a_input, RequestCallback<Reply1353b50>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1353b50>(kMethod10, const_cast<char*>(MakeQueryPath1353f50(g_path1af3d78, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}

// Puts the text, the flag and the second text of a_input into the path, then sets the headers that all these requests have.
QueryRequest1357630::QueryRequest1357630(const Input1353f50& a_input, RequestCallback<Reply1357580>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1357580>(kMethod10, const_cast<char*>(MakeQueryPath1353f50(g_path1af4988, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}
