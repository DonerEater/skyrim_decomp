// Source exposure: mixed (the pinned image listing; the included HeaderRequest_13423d0.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; SetHeader has the body of HeaderRequest::AddHeader in unmapped/support/HeaderRequest_13423d0.cpp, which follows unmapped/support/HeaderOwner_13d3060.h of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// a_text: GUESS(low)
// NullCheckedLogForwarders, Wrap134a850: GUESS(low) STANDIN; declared in NullCheckedLogForwarders.h, which ServiceRequest.h includes
// 0x1349740 HeaderRequest1349740::SetHeader
// CI hash: 0x1349740 ?SetHeader@HeaderRequest1349740@@QEAAXPEB_WAEBQEB_W@Z
// Adapted bodies: SetHeader, from HeaderRequest::AddHeader in unmapped/support/HeaderRequest_13423d0.cpp and through it from HeaderOwner of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0)
#include "HeaderRequest1349740.h"

// Starts empty, then passes a_text on. guess: the called function stores a copy of it here, unless it is null.
// The image also has this constructor as a function of its own, at 0x13426e0.
inline RequestHeaderValue::RequestHeaderValue(const wchar_t* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();
    // The merged declaration takes narrow text, but the function counts wide characters.
    NullCheckedLogForwarders::Wrap134a850(this, reinterpret_cast<const char*>(a_text));
}

// Makes a header from the two texts and adds it to the list.
void HeaderRequest1349740::SetHeader(const wchar_t* a_name, const wchar_t* const& a_value)
{
    headers.Add(RequestHeader(a_name, a_value));
}
