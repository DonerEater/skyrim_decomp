// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: follows the constructors of JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x135b3f0 Request135b3f0::Request135b3f0
// CI hash: 0x135b3f0 ??0Request135b3f0@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput135b3f0@@$$QEAU?$RequestCallback@UReply135b200@@@@@Z
// Adapted bodies: the constructor and the path helper, after JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp and MakePath13633d0 in its header (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
#include "Request135b3f0.h"

#include <cstdint>
#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply135b200>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply135b200>&&, bool, bool);  // callee at 0x135b200

// Builds the path around the first text of a_input and adds the flag to the query when there is one.
inline UrlPath13e5980 MakePath135b3f0(const Input135b3f0& a_input)
{
    UrlPath13e5980 path(g_path1af52f0);
    path.AddPart(a_input.unk00);
    path.AddPart(g_part1af5308);
    if (a_input.unk08.hasFlag) {
        path.AddParameter(g_name1af40f8, a_input.unk08.flag ? g_string1836cb8 : g_string1836cb0);
    }
    return path;
}

// Starts the request with that path and passes a_source on; the last call is only made when a_input asks for it.
Request135b3f0::Request135b3f0(std::shared_ptr<Holder1305930> a_source, const Input135b3f0& a_input, RequestCallback<Reply135b200>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply135b200>(kMethod10, const_cast<char*>(MakePath135b3f0(a_input).text.Get()), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, true);
    if (a_input.unk18) {
        SetHeader13d40c0(this, a_source);
    }
}
