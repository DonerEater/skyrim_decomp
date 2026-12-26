// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors, the inputs and the path helpers follow QueryRequest1353f50 in unmapped/support/QueryRequest1353f50.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0) and Request135b3f0 in unmapped/support/Request135b3f0.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13560f0 QueryRequest13560f0::QueryRequest13560f0
// CI hash: 0x13560f0 ??0QueryRequest13560f0@@QEAA@AEBUInput13560f0@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// 0x135b2b0 QueryRequest135b2b0::QueryRequest135b2b0
// CI hash: 0x135b2b0 ??0QueryRequest135b2b0@@QEAA@AEBUInput135b2b0@@$$QEAU?$RequestCallback@UReply135b200@@@@@Z
// Adapted bodies: both constructors and MakeQueryPath13560f0 follow QueryRequest1353f50 and MakeQueryPath1353f50 of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); MakeQueryPath135b2b0 follows MakePath135b3f0 of pull request 4634 at 25741b858b (same contributor, CC0-1.0); TextOf13560f0 follows Get of the merged InlineText in unmapped/support/ServiceRequest.h (CC0-1.0)
// MakeQueryPath13560f0, MakeQueryPath135b2b0, a_input, path: GUESS(low)
// Other names as labelled in the header.
#include "QueryRequest13560f0.h"

#include <utility>

// Compiled in bssystem/WebRequest_1353b50.cpp.
// noinline: the image calls these two instantiations out of line, at 0x1356040 and 0x135b200.
extern template WebRequest<Reply1356040>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1356040>&&, bool, bool);
extern template WebRequest<Reply135b200>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply135b200>&&, bool, bool);

// Returns the path of the first request. A text that Function128eed0 reports is left out.
inline UrlText_13e5980 MakeQueryPath13560f0(const Input13560f0& a_input)
{
    UrlText_13e5980 path(g_path1af4490);
    path.Append13e5f70(a_input.unk00);
    if (!Function128eed0(a_input.unk08)) {
        AddParameter13e5fe0(&path, g_text1aed590, a_input.unk08);
    }
    return path;
}

// Returns the path of the second request, built around the text of a_input. A missing flag is left out.
inline UrlText_13e5980 MakeQueryPath135b2b0(const Input135b2b0& a_input)
{
    UrlText_13e5980 path(g_path1af52f0);
    path.Append13e5f70(a_input.unk00);
    path.Append13e5f70(g_part1af5308);
    if (a_input.unk08.hasFlag) {
        AddParameter13e5fe0(&path, g_name1af40f8, a_input.unk08.flag ? g_string1836cb8 : g_string1836cb0);
    }
    return path;
}

// Puts both texts of a_input into the path, then sets the headers that all these requests have.
QueryRequest13560f0::QueryRequest13560f0(const Input13560f0& a_input, RequestCallback<Reply1356040>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1356040>(kMethod10, const_cast<char*>(TextOf13560f0(MakeQueryPath13560f0(a_input))),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}

// Puts the text and the flag of a_input into the path, then sets the headers that all these requests have.
QueryRequest135b2b0::QueryRequest135b2b0(const Input135b2b0& a_input, RequestCallback<Reply135b200>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply135b200>(kMethod10, const_cast<char*>(TextOf13560f0(MakeQueryPath135b2b0(a_input))),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
}
