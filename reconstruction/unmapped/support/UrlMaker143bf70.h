// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers Value143bd60.h, QueryRequest13560f0.h, UrlText_13e5980.h and OptionalValue_132f420.h, which state their own sources).
// Code origin: the shape of the function follows MakeForValue of the merged UrlMaker_1430af0 in unmapped/support/UrlMaker_1430af0.cpp (CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeUrl, after MakeForValue of the merged UrlMaker_1430af0 (CC0-1.0); the included AddIds143bd60 names its own source
// UrlMaker143bf70, MakeUrl, a_base, a_value: GUESS(low) STANDIN; the owner is not identified
// Value143bf70: GUESS(low) STANDIN; what the function reads of its input
// AppendRest143b7f0, a_url: GUESS(low)
// ValueIds143bd60, AddIds143bd60, UrlText_13e5980: from unmapped/support/Value143bd60.h and unmapped/support/UrlText_13e5980.h, labelled there
#pragma once

#include "UrlText_13e5980.h"
#include "Value143bd60.h"

// What 0x143bf70 adds to a path. The parts after the two numbers are not declared here.
struct Value143bf70 : ValueIds143bd60
{
};

// Presumably adds the parts of a_value that come after the two numbers.
void AppendRest143b7f0(UrlText_13e5980* a_url, const Value143bf70* a_value);  // callee at 0x143b7f0

// Puts the address of a request together, as the merged UrlMaker_1430af0 does with other values.
class UrlMaker143bf70
{
public:
    // Returns a_base with the parts of a_value as its parameters.
    static UrlText_13e5980 MakeUrl(const char* a_base, const Value143bf70* a_value);  // compared: 0x143bf70
};
