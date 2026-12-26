// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, following our sibling unit 0x135d910 (unmapped/support/ResponseHandler135d910).
// SPDX-License-Identifier: CC0-1.0
// ResponseHandler13687f0, kMissingResponse_1af4440: GUESS(low) STANDIN; about the class name see ResponseHandler135d910.h
#pragma once

#include "ResponseHandler135d910.h"

// Asks the service for one page of collections.
class ResponseHandler13687f0 : public PageRequest<bnet::Mods::ListCollectionResponse>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13687f0
};

extern const char kMissingResponse_1af4440[];  // what is logged when the result is missing
