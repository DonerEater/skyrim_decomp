// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: follows the constructors of JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13599a0 Request13599a0::Request13599a0
// CI hash: 0x13599a0 ??0Request13599a0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput13599a0@@$$QEAU?$RequestCallback@UReply13598f0@@@@@Z
// Adapted bodies: the constructor, after JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
#include "Request13599a0.h"

#include <cstdint>
#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply13598f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply13598f0>&&, bool, bool);  // callee at 0x13598f0

// Starts the request with the path made from a_input, then passes a_source on twice; the second call does not require one.
Request13599a0::Request13599a0(std::shared_ptr<Holder1305930> a_source, const Input13599a0& a_input, RequestCallback<Reply13598f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13598f0>(kMethod10, const_cast<char*>(MakePath135a930(a_input).text.Get()), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetHeader13d40c0(this, a_source);
    SetSource13d48b0(this, a_source, true);
}
