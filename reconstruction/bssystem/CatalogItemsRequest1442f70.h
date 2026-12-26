// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CatalogItemsRequest1442f70: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1443930: GUESS(low) STANDIN; what the request asks for
// a_callback, a_isSignedIn, a_other, a_params, a_session: GUESS(low)
// ItemParams1442f70, CopiedOptional, OptionalText1334f00, viewerTime, itemId, catalogId, externalId, includesFulfillments, language, MakeUrl1443cb0: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply1443930;  // its WebRequest has Prepare at 0x1443930

// A value that may be missing. A copy leaves the value alone when there is none, and the value is forgotten at the end.
template <class Value>
struct CopiedOptional
{
    CopiedOptional(const CopiedOptional& a_other) : hasValue(a_other.hasValue)
    {
        if (hasValue) {
            value = a_other.value;
        }
    }

    ~CopiedOptional()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    Value value;     // 00
    bool  hasValue;  // sizeof(Value)
};

// A text that may be missing.
struct OptionalText1334f00
{
    OptionalText1334f00(const OptionalText1334f00& a_other);  // callee at 0x1334f00
    ~OptionalText1334f00();                                   // callee at 0x12c1fa0

    FixedString<0x40> value;     // 00
    bool              hasValue;  // 60
};

// What to ask for.
struct ItemParams1442f70
{
    CopiedOptional<std::int64_t>  viewerTime;            // 00
    OptionalText1334f00           itemId;                // 10
    CopiedOptional<std::uint64_t> catalogId;             // 78
    OptionalText1334f00           externalId;            // 88
    CopiedOptional<bool>          includesFulfillments;  // F0
};

// Asks the store for items of a catalog.
class CatalogItemsRequest1442f70 : public WebRequest<Reply1443930>
{
public:
    CatalogItemsRequest1442f70(std::shared_ptr<Session> a_session, const ItemParams1442f70& a_params, bool a_isSignedIn,
        RequestCallback<Reply1443930>&& a_callback);  // compared: 0x1442f70
    ~CatalogItemsRequest1442f70() override;  // 00

    bnet::Url MakeUrl1443cb0(ItemParams1442f70 a_params);  // callee at 0x1443cb0

    std::int32_t language;  // 23040
};
