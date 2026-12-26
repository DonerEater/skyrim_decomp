// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers QueryRequest13560f0.h, UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: both constructors follow Request137f980 in unmapped/support/Request137f980.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1359b30 Request1359b30::Request1359b30
// CI hash: 0x1359b30 ??0Request1359b30@@QEAA@IAEBUInput13599a0@@$$QEAU?$RequestCallback@UReply13598f0@@@@@Z
// 0x137f8a0 Request137f8a0::Request137f8a0
// CI hash: 0x137f8a0 ??0Request137f8a0@@QEAA@AEBUInput137f980@@$$QEAU?$RequestCallback@UReply137f7f0@@@@@Z
// Adapted bodies: both constructors, after Request137f980 in unmapped/support/Request137f980.cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "Request1359b30.h"

#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
// noinline: the image calls these two instantiations out of line, at 0x13598f0 and 0x137f7f0.
extern template WebRequest<Reply13598f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply13598f0>&&, bool, bool);
extern template WebRequest<Reply137f7f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply137f7f0>&&, bool, bool);

// Starts the request with the path made from a_input, sets the usual headers and passes a_number on.
Request1359b30::Request1359b30(std::uint32_t a_number, const Input13599a0& a_input, RequestCallback<Reply13598f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply13598f0>(kMethod10, const_cast<char*>(TextOf13560f0(MakePath135a930(a_input))), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetHeader13d4160(this, a_number);
}

// Starts the request with the path made from a_input and sets the usual headers.
Request137f8a0::Request137f8a0(const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply137f7f0>(kMethod18, const_cast<char*>(TextOf13560f0(MakePath1380320(a_input))), kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}
