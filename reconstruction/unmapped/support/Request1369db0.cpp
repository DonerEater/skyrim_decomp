// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: follows the constructors of JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1369db0 Request1369db0::Request1369db0
// CI hash: 0x1369db0 ??0Request1369db0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput1369db0@@$$QEAU?$RequestCallback@UReply1369d00@@@@@Z
// Adapted bodies: the constructor, after JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
#include "Request1369db0.h"

#include <cstdint>
#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1369d00>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1369d00>&&, bool, bool);  // callee at 0x1369d00

// Starts the request with the path made from a_input, then passes a_source on twice; the second call does not require one.
Request1369db0::Request1369db0(std::shared_ptr<Holder1305930> a_source, const Input1369db0& a_input, RequestCallback<Reply1369d00>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1369d00>(kMethod10, const_cast<char*>(MakePath136a5e0(a_input).text.Get()), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetHeader13d40c0(this, a_source);
    SetSource13d48b0(this, a_source, true);
}
