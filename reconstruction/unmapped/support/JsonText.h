// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JsonReader, JsonErrorState, JsonErrorText, InlineList, InlineList::begin, InlineList::end, InlineList::capacityEnd, InlineList::count, InlineList::items, JsonDocument, JsonDocument::type, JsonDocument::name, JsonDocument::nameLength, JsonDocument::unk18, JsonDocument::unk20, JsonDocument::unk28, JsonDocument::valueCount, JsonDocument::values, JsonDocument::allocator, ReadID, JsonText, JsonText::Get, JsonText::data, JsonText::length, ReadOptional, GetBuffer, LogMessage, ReportInvalid, ReportMissing, OptionalField, OptionalField::value, OptionalField::hasValue, kErrorLevel, kInvalidError, kMissingError: GUESS(low) STANDIN; original names are unknown
// ReadBool_1447b10, ReadTime_1447fc0, ReadInt32_14481a0, ReadInt64_1448370, ReadUnsigned_1448b90, ReadUnsigned_14488d0, ReadDate_1448540, FindJson_13e6bd0, FindText_13e71d0, DecodeText_13bf730, DecodeText_13f07a0, DecodeText_142d110, HardwarePlatformConverter_13e9450, ReadHardwarePlatforms_13e9450: GUESS(low) STANDIN; after the kind of field that each one reads
// ConvertHardwarePlatforms_1400330: OBSERVED; the messages that the function writes carry its name
// Adapted bodies: LogMessage, from JsonFieldExtractors1::Wrap13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp); ReportMissing, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp); OptionalField, after OptionalValue13ecab0 (reconstruction/unmapped/support/FreeFunction_13ecab0.h).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../wrappers/JsonFieldExtractors1.h"
#include "FixedBuffer13a06d0.h"
#include "ServiceRequest.h"

// The merged types of the JSON readers, with shorter names. A function here makes one JsonReader for each kind of
// field that it reads. guess: in the original each kind has a reader class of its own.
using JsonReader = JsonFieldExtractors1JsonReader;
using JsonErrorState = JsonFieldExtractors1JsonErrorState;
using JsonErrorText = JsonFieldExtractors1JsonErrorBuf;

// The level that the readers log errors at. guess: that it is the level of errors.
constexpr int kErrorLevel = 1;

// The results for a field that is missing, and for one whose value is not allowed.
constexpr std::uint64_t kMissingError = 0x1000000010001;
constexpr std::uint64_t kInvalidError = 0x1000000010002;

// A list with room for Count items in place. guess: a longer list moves to a block of its own, like the texts.
template <class T, std::size_t Count>
class InlineList
{
public:
    // Starts empty. The room for the items stays as it is.
    InlineList() :
        begin(nullptr),
        end(nullptr),
        capacityEnd(nullptr),
        count(0)
    {
    }

    // Only declared: no function here ends a list.
    ~InlineList();

    T*          begin;        // 00; the block of a longer list
    T*          end;          // 08
    T*          capacityEnd;  // 10
    std::size_t count;        // 18
    // A union, so that an item is made only when it is added.
    union
    {
        T items[Count];  // 20
    };
};

// A value that may be missing, and whether it is there. The merged OptionalValue13ecab0 holds one type and has no
// assignment.
template <class T>
class OptionalField
{
public:
    // Starts without a value.
    OptionalField() :
        hasValue(false)
    {
    }

    // Starts with a_value.
    OptionalField(const T& a_value) :
        hasValue(true)
    {
        new (&value) T(a_value);
    }

    // Replaces the value, or makes it when there is none yet.
    OptionalField& operator=(const T& a_value)
    {
        if (hasValue) {
            value = a_value;
        } else {
            new (&value) T(a_value);
            hasValue = true;
        }
        return *this;
    }

    // A union, so that the value is made only when there is one.
    union
    {
        T value;
    };
    bool hasValue;
};

// A parsed JSON value. Only the fields that the converters use are known.
class JsonDocument
{
public:
    std::int32_t  type;        // 00; guess: what kind of value it is
    const char*   name;        // 08; guess: the key that the value is stored under
    std::size_t   nameLength;  // 10; guess: how many characters name has
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::size_t   valueCount;  // 30; how many values there are below this one
    JsonDocument* values;      // 38; these values
    void*         allocator;   // 40; guess: where the values below it come from
};
static_assert(offsetof(JsonDocument, nameLength) == 0x10, "JsonDocument nameLength offset");
static_assert(offsetof(JsonDocument, values) == 0x38, "JsonDocument values offset");
static_assert(sizeof(JsonDocument) == 0x48, "JsonDocument size");

// Finds the value at a path below a JSON value; returns 0 when there is one.
int FindJson_13e6bd0(void* a_json, const char* a_path, void** a_value);

// Each of these reads one field and returns whether it could. A problem is recorded and logged, unless the flags say
// that a missing field, or any other error, is no problem.
bool ReadBool_1447b10(JsonReader* a_reader, const char* a_key, bool* a_value, bool a_quietErr, bool a_quietMissing);
bool ReadTime_1447fc0(JsonReader* a_reader, const char* a_key, std::int64_t* a_value, bool a_quietErr, bool a_quietMissing);
bool ReadInt32_14481a0(JsonReader* a_reader, const char* a_key, std::int32_t* a_value, bool a_quietErr, bool a_quietMissing);
bool ReadInt64_1448370(JsonReader* a_reader, const char* a_key, std::int64_t* a_value, bool a_quietErr, bool a_quietMissing);  // the merged Obj143b100.h gives it other types
bool ReadUnsigned_1448b90(JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);
bool ReadUnsigned_14488d0(JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr);  // the merged FreeFunction_14117b0.h gives it other types

// Reads a date that is written as a text.
bool ReadDate_1448540(JsonReader* a_reader, const char* a_key, std::int64_t* a_value, bool a_quiet);

// Fills the list of the platforms that something can be used on in from a JSON array, one item at a time.
// The merged Obj1400330.h declares the second function with other types.
using HardwarePlatformConverter_13e9450 = void (*)(void* a_json, std::uint64_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadHardwarePlatforms_13e9450(JsonReader* a_reader, const char* a_path, HardwarePlatformConverter_13e9450 a_convert, void* a_list, bool a_quietErr, bool a_quietMissing);
void ConvertHardwarePlatforms_1400330(void* a_json, std::uint64_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Reads an id with a reader of its own.
inline bool ReadID(const char* a_name, void* a_json, JsonErrorState* a_state, JsonErrorText* a_message, const char* a_key, std::uint64_t* a_id, bool a_quietErr, bool a_quietMissing)
{
    JsonReader ids = { a_name, a_json, a_state, a_message };
    return ReadUnsigned_1448b90(&ids, a_key, a_id, a_quietErr, a_quietMissing);
}

// A text inside parsed JSON: where it starts and how long it is. The merged JsonFieldExtractors1JsonNode is the same
// class with other member types and no constructor.
class JsonText
{
public:
    // Starts empty.
    JsonText() :
        data(nullptr),
        length(0)
    {
    }

    // The same object as the merged view that the JSON functions take.
    JsonFieldExtractors1JsonNode* Get()
    {
        return reinterpret_cast<JsonFieldExtractors1JsonNode*>(this);
    }

    const char* data;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(JsonText) == sizeof(JsonFieldExtractors1JsonNode), "JsonText size");

// Finds the text at a path below a JSON value; returns 0 when there is one. The merged JsonFieldExtractors1.h declares
// the same function as a C function, which the compiler takes not to throw; the callers' exception data says that it can.
int FindText_13e71d0(void* a_json, const char* a_path, JsonText* a_text);

// Each of these copies a JSON text into a text with another room in place. The merged JsonFieldExtractors1.h declares the
// same functions as JsonDecode_13bf730, JsonDecode_13f07a0 and JsonDecode_142d110, C functions that would not throw.
void DecodeText_13bf730(JsonFieldExtractors1JsonNode* a_node, void* a_text);
void DecodeText_13f07a0(JsonFieldExtractors1JsonNode* a_node, void* a_text);
void DecodeText_142d110(JsonFieldExtractors1JsonNode* a_node, void* a_text);

// Reads a text with a_decode if there is one at a_key.
inline void ReadOptional(void* a_json, const char* a_key, void (*a_decode)(JsonFieldExtractors1JsonNode*, void*), void* a_text)
{
    JsonText text;
    if (FindText_13e71d0(a_json, a_key, &text) == 0) {
        a_decode(text.Get(), a_text);
    }
}

// The same object as the merged text buffer that the messages are written into.
inline FixedBuffer13a06d0* GetBuffer(JsonErrorText* a_message)
{
    return reinterpret_cast<FixedBuffer13a06d0*>(a_message);
}

// Records and logs that there is nothing at a_path. a_name is the name of the function that looked.
inline void ReportMissing(JsonErrorState* a_state, JsonErrorText* a_message, const char* a_name, const char* a_path)
{
    GetBuffer(a_message)->Format(Text_1b01760, a_name, a_path);
    a_state->code = kMissingError;
    if (!LogFilter_128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kErrorLevel) {
            LogConsole_12d7c70(kErrorLevel, Text_1b01780, a_name, a_path);
        }
        if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kErrorLevel, Text_1b01780, a_name, a_path);
        }
    }
}

// Writes the message to the console and the log sink, unless the channel filters it out.
// __forceinline: guess; a logging macro in the original, since every function that logs repeats these calls.
__forceinline void LogMessage(JsonErrorText* a_message)
{
    if (!LogFilter_128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kErrorLevel) {
            LogConsole_12d7c70(kErrorLevel, Text_1b01740, GetBuffer(a_message)->data);
        }
        if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kErrorLevel, Text_1b01740, GetBuffer(a_message)->data);
        }
    }
}

// Records and logs that a field has a value that is not allowed. a_format is the message, which shows a_value.
template <class T>
// __forceinline: guess; a macro in the original, since a function with several such messages repeats these calls.
__forceinline void ReportInvalid(JsonErrorState* a_state, JsonErrorText* a_message, const char* a_format, T a_value)
{
    a_state->code = kInvalidError;
    GetBuffer(a_message)->Format(a_format, a_value);
    LogMessage(a_message);
}
