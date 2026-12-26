// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// ListCategoriesRequest_1360060: OBSERVED; the message that the function logs names the request ListCategoriesRequest
// ConvertListCategoriesResponse_14004f0: OBSERVED; the messages that the function writes carry its name
// CategoryList_1360060, CategoryList_1360060::categories, Function135faa0, Text_1af6630, Function13603e0: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// The categories. guess: a list, since three pointers are cleared.
class CategoryList_1360060
{
public:
    // Starts empty.
    CategoryList_1360060() {}

    HeapBlock<std::uint8_t> categories;  // 000
};
static_assert(sizeof(CategoryList_1360060) == 0x18, "CategoryList_1360060 size");

// Fills the value in from the JSON answer. The merged Obj14004f0.h declares or defines the same function with other parameter types.
void ConvertListCategoriesResponse_14004f0(void* a_json, CategoryList_1360060* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Obj135faa0.h declares the same function with another parameter type.
void Function135faa0(void* a_value);

extern "C" {
extern const char Text_1af6630[];  // the error line for a reply without the answer
}

// A request for the list of content categories.
class ListCategoriesRequest_1360060 : public ReplyRequest<ObjectOwner<CategoryList_1360060>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1360060

    // Called first with every reply. guess: it writes it to the log.
    void Function13603e0(ServiceReply& a_reply);
};
