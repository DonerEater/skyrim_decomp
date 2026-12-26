// Source exposure: mixed (the pinned image listing; the headers WebRequest_1353b50.h, ServiceRequest.h and UrlPath1353f50.h, which state their own sources).
// Code origin: the shape of the constructor follows Request1369db0 in unmapped/support/Request1369db0.cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x137f980 Request137f980::Request137f980
// CI hash: 0x137f980 ??0Request137f980@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput137f980@@$$QEAU?$RequestCallback@UReply137f7f0@@@@@Z
// Adapted bodies: the constructor, after Request1369db0 in unmapped/support/Request1369db0.cpp (pull request 4634 at 25741b858b, same contributor, CC0-1.0)
#include "Request137f980.h"

#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply137f7f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply137f7f0>&&, bool, bool);  // callee at 0x137f7f0

// Starts the request with the path made from a_input, sets the usual headers and passes a_source on, which is required.
Request137f980::Request137f980(std::shared_ptr<Holder1305930> a_source, const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply137f7f0>(kMethod12, const_cast<char*>(MakePath1380320(a_input).text.Get()), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, false);
}
