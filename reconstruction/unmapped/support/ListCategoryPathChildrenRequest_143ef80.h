// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// ListCategoryPathChildrenRequest_143ef80: OBSERVED; the message that the function logs names the request ListCategoryPathChildrenRequest
// Text_1b17a20, Text_1b17b90: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ListCategoryPathRequest_143de80.h"
#include "ReplyRequest.h"

extern "C" {
extern const char Text_1b17a20[];  // the name of the converter of the list
extern const char Text_1b17b90[];  // the error line for a reply without the answer
}

// A request for the categories below one category.
class ListCategoryPathChildrenRequest_143ef80 : public ReplyRequest<ObjectOwner<CategoryList_143de80>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x143ef80
};
