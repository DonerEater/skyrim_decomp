// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertEntryImageFile_14114d0, ConvertEntryImageFileDetails_14115e0: OBSERVED; the messages that each function writes carry its name
// EntryImageFile_14114d0, EntryImageFile_14114d0::url, EntryImageFile_14114d0::contentType, EntryImageFile_14114d0::fileName, EntryImageFile_14114d0::size, EntryImageFile_14114d0::width, EntryImageFile_14114d0::height, ItemConverter_140d600, ReadObject_140d600, Text_1b10e00, Text_1a37624, Text_1a2ed28, Text_1b10db0, Text_1b10e18, Text_1b10e28: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// A picture of a catalog entry.
class EntryImageFile_14114d0
{
public:
    InlineText<char, 0x800> url;         // 000
    InlineText<char, 0x20> contentType;  // 820
    InlineText<char, 0xE0> fileName;     // 860
    std::uint64_t size;                  // 960
    std::int32_t width;                  // 968
    std::int32_t height;                 // 96C
};
static_assert(offsetof(EntryImageFile_14114d0, height) == 0x96C, "EntryImageFile_14114d0 height offset");
static_assert(sizeof(EntryImageFile_14114d0) == 0x970, "EntryImageFile_14114d0 size");

// Reads the size of the picture. The merged FreeFunction_14115e0.h declares the same function with other types.
using ItemConverter_140d600 = bool (*)(void* a_json, EntryImageFile_14114d0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ConvertEntryImageFileDetails_14115e0(void* a_json, EntryImageFile_14114d0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Finds an object and passes it on to a_convert. Returns what that returns, or false when there is no such object.
bool ReadObject_140d600(JsonReader* a_reader, const char* a_path, ItemConverter_140d600 a_convert, EntryImageFile_14114d0* a_value);

extern "C" {
extern const char Text_1b10e00[];  // the name of the function, for its messages
extern const char Text_1a37624[];  // the key of url
extern const char Text_1a2ed28[];  // the key of contentType
extern const char Text_1b10db0[];  // the key of fileName
extern const char Text_1b10e18[];  // the path of the object with width and height
extern const char Text_1b10e28[];  // the path of size
}

// Fills a_value in from a JSON object. Returns whether every field could be read.
bool ConvertEntryImageFile_14114d0(void* a_json, EntryImageFile_14114d0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14114d0
