// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// ListCategoryPathRequest_143de80: OBSERVED; the message that the function logs names the request ListCategoryPathRequest
// CategoryList_143de80, ReadList_143c750, CategoryConverter_143c750, Function143cb30, Text_1b17a20, Text_1b179d0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1454890.h"
#include "ReplyRequest.h"

// A list of categories, with room for one in place.
using CategoryList_143de80 = InlineList<Category_1454890, 1>;

// Fills a list of categories in from the JSON array at a path, one item at a time.
using CategoryConverter_143c750 = void (*)(void* a_json, Category_1454890* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadList_143c750(JsonReader* a_reader, const char* a_path, CategoryConverter_143c750 a_convert, CategoryList_143de80* a_list, bool a_quietErr, bool a_quietMissing);

// Releases the list.
void Function143cb30(void* a_value);

extern "C" {
extern const char Text_1b17a20[];  // the name of the converter of the list
extern const char Text_1b179d0[];  // the error line for a reply without the answer
}

// A request for the categories on the way to one category.
class ListCategoryPathRequest_143de80 : public ReplyRequest<ObjectOwner<CategoryList_143de80>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x143de80
};
