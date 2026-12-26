// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and the name it passes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, ListContentParams, ListContentFunction, ListOwner133a700: declared and labelled in the included header
// SubscribedContentHandler133a830: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// Text_1af02f8, owner: GUESS(low)
#pragma once

#include "Callback.h"
#include "CallableBase_133a700.h"

namespace bnet {

// The name of the request for the subscribed content; the text is not reproduced.
extern const char Text_1af02f8[];

// The callback that the request for subscribed content leaves for its reply.
struct SubscribedContentHandler133a830
{
    // Takes the reply over and finishes the request with it.
    void operator()(ListContentParams a_params) const
    {
        const bool unk0B = owner->connection->unk0B;
        FinishListRequest_133d630(unk0B, false, a_params.requestId, a_params.response.Get(),
            a_params.result, a_params.info, Text_1af02f8);
    }

    ListOwner133a700* owner;  // 00
};

}  // namespace bnet
