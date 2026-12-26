// Source exposure: mixed (the pinned image listing; the headers WebRequest_1353b50.h, ServiceRequest.h, UrlPath1353f50.h and UrlMaker_1430af0.h, which state their own sources).
// Code origin: the shape of the constructors follows Request1369db0 in unmapped/support/Request1369db0.cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); SetBodyType13d4050 is declared as in unmapped/support/JsonRequest13633d0.h of pull request 4603 at b1d25081d4 and FinishHeaders13d4070 as in unmapped/support/QueryRequest14242a0.h of pull request 4687 at bab1302e4c (both same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13cd870 Request13cd870::Request13cd870
// CI hash: 0x13cd870 ??0Request13cd870@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13cd870@@$$QEAU?$RequestCallback@UReply13cd7c0@@@@@Z
// 0x13cd9f0 Request13cd870::Request13cd870
// CI hash: 0x13cd9f0 ??0Request13cd870@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUValue143bd60@@$$QEAU?$RequestCallback@UReply13cd7c0@@@@@Z
// Adapted bodies: the shape of the constructors, after Request1369db0 in unmapped/support/Request1369db0.cpp (pull request 4634 at 25741b858b, same contributor, CC0-1.0)
#include "Request13cd870.h"

#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply13cd7c0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply13cd7c0>&&, bool, bool);  // callee at 0x13cd7c0

// Starts the request with a path made from a_input, then passes on the field, the source, which is required, and the type.
Request13cd870::Request13cd870(std::shared_ptr<Holder1305930> a_source, const Input13cd870& a_input, RequestCallback<Reply13cd7c0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13cd7c0>(kMethod5, const_cast<char*>(GetText(MakePath143bf70(g_path1b0a190, a_input))), kPriority0, std::move(a_callback), false, true)
{
    HideResponseValue13d45f0(this, g_field1aed6d4);
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    FinishHeaders13d4070(this);
    SetBodyType13d4050(this, g_type1af2398);
}

// Does the same as the first constructor, with another path.
Request13cd870::Request13cd870(std::shared_ptr<Holder1305930> a_source, const Value143bd60& a_input, RequestCallback<Reply13cd7c0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13cd7c0>(kMethod5, const_cast<char*>(GetText(UrlMaker_1430af0::MakeForValue(g_path1b0a178, &a_input))), kPriority0, std::move(a_callback), false, true)
{
    HideResponseValue13d45f0(this, g_field1aed6d4);
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
    FinishHeaders13d4070(this);
    SetBodyType13d4050(this, g_type1af2398);
}
