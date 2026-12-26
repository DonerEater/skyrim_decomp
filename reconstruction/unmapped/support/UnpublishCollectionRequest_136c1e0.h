// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers use names and function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing.
// Written from CreateCollectionRequest_134e620, the same function of CreateCollectionRequest.
// SPDX-License-Identifier: CC0-1.0
// UnpublishCollectionRequest: STRING, the class name is in the error text that the function logs.
// bnet::HttpResponse: CRASHLOGGER_PDB(59818@2026.10.24); declared in ServiceResponse.h
// ReadResponse, ParseCollection_1401de0, kMissingResponse_1af8f60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "CreateCollectionRequest_134e620.h"

// Reads the collection at a_node into a_collection. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
// The merged Obj1401de0.h declares this function with neutral types and only the two parameters that its own body uses.
void ParseCollection_1401de0(void* a_node, bnet::Mods::Collection* a_collection, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service to unpublish a collection.
class UnpublishCollectionRequest : public CollectionRequestBase
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x136c1e0
};

extern const char kMissingResponse_1af8f60[];  // what is logged when the result is missing
