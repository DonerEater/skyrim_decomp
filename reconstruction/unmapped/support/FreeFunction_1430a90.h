// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1430a90, RequestKind1430a90, unk00, kind, MakeUrl1430a90, a_base, a_kind, a_request, url: GUESS(low) STANDIN
// UrlText_13e5980, Function1318980: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "UrlText_13e5980.h"

// Partial view of what a request is made from: only the kind is read.
struct RequestKind1430a90
{
    std::uint64_t unk00;  // 00
    std::int32_t  kind;   // 08
};
static_assert(offsetof(RequestKind1430a90, kind) == 0x8, "RequestKind1430a90::kind offset");

// bssystem/UpdateLinkRequest13beb60.h declares the same function as MakeUrl1430a90, with other names for the two types.
UrlText_13e5980 Function1430a90(const char* a_base, const RequestKind1430a90& a_request);  // compared: 0x1430a90
