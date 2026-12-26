// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// StoreRequest143edc0: GUESS(low) STANDIN; named after the path or the values that it sends
// a_callback, a_params: GUESS(low)
// StoreParams143edc0, MakeUrl143f230: GUESS(low) STANDIN
// categoryId, categoryAlias, depth: GUESS(medium); after the names that the function at 0x143f230 gives them in the query
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

// Which category to look under. The constructor only passes it on; the members are those that MakeUrl143f230 reads.
struct StoreParams143edc0
{
    OptionalValue<std::uint64_t>     categoryId;     // 00, used only when there is no alias
    OptionalValue<FixedString<0x40>> categoryAlias;  // 10
    OptionalValue<std::int32_t>      depth;          // 78
};
static_assert(offsetof(StoreParams143edc0, categoryAlias) == 0x10, "categoryAlias sits at 0x10");
static_assert(offsetof(StoreParams143edc0, depth) == 0x78, "depth sits at 0x78");

// Asks the store for the categories below one category of the catalog. It needs no session.
class StoreRequest143edc0 : public WebRequest<Reply143d090>
{
public:
    StoreRequest143edc0(const StoreParams143edc0& a_params, RequestCallback<Reply143d090>&& a_callback);  // compared: 0x143edc0
    ~StoreRequest143edc0() override;  // 00

    // Puts the parameters into the path. A non-static member by its calling convention, although it reads only a_params
    // and never the object.
    bnet::Url MakeUrl143f230(const StoreParams143edc0& a_params);  // callee at 0x143f230
};
