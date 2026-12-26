// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; the stand-ins follow unmapped/support/HeaderOwner_13d3060.h of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: AddHeader and the first constructor of RequestHeader, from HeaderOwner and Header_13d3060 in unmapped/support/HeaderOwner_13d3060.h of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// 0x13423d0 HeaderRequest::AddHeader
// 0x1349860 HeaderRequest::AddHeader
// CI hash: 0x13423d0 ?AddHeader@HeaderRequest@@QEAAXPEB_WAEBQEB_W@Z
// CI hash: 0x1349860 ?AddHeader@HeaderRequest@@QEAAX$$QEAVRequestHeaderName@@$$QEAVRequestHeaderValue@@@Z
#include "HeaderRequest_13423d0.h"

// Makes a header from the two texts and adds it to the list.
void HeaderRequest::AddHeader(const wchar_t* a_name, const wchar_t* const& a_value)
{
    headers.Add(RequestHeader(a_name, a_value));
}

// Makes a header that takes over the two texts and adds it to the list.
void HeaderRequest::AddHeader(RequestHeaderName&& a_name, RequestHeaderValue&& a_value)
{
    headers.Add(RequestHeader(std::move(a_name), std::move(a_value)));
}
