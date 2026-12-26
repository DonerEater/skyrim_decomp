// Source exposure: mixed (the pinned image listing; the included HeaderRequest_13423d0.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; SetHeader has the body of HeaderRequest::AddHeader in unmapped/support/HeaderRequest_13423d0.cpp, which follows unmapped/support/HeaderOwner_13d3060.h of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// HeaderRequest1349740: GUESS(low) STANDIN; the view of HeaderRequest that has SetHeader
// SetHeader, a_name, a_value: GUESS(low); the merged bssystem/WebRequest_1353b50.h declares 0x1349740 so, as WebRequestBase::SetHeader
// HeaderRequest, RequestHeader, RequestHeaderValue: GUESS(low) STANDIN; declared in HeaderRequest_13423d0.h
#pragma once

#include "HeaderRequest_13423d0.h"

// guess: a web request. The merged WebRequestBase is presumably the same class, but it does not show the list of headers.
class HeaderRequest1349740 : public HeaderRequest
{
public:
    // Adds one header made from two texts. a_value is read after the name is made.
    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // compared: 0x1349740
};
