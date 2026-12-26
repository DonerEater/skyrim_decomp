// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldReader_1447b10.h).
// Code origin: written from the pinned image listing; the class layout and the report of a failed read follow the merged unit unmapped/support/JsonFieldReader_1447b10.
// Adapted bodies: the report and its logging macro, from JsonFieldReader::Read (reconstruction/unmapped/support/JsonFieldReader_1447b10.cpp, this repository, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// JsonFieldReader1448540, ReadDateTime, owner, document, error, message: GUESS(low) STANDIN; declared again because the merged JsonFieldReader keeps these members private and has no such method
// JsonTextValue1448540, start, length: GUESS(low) STANDIN; the view of a JSON text that the lookup fills in
// JsonLookup_13e71d0, a_document, a_name, a_value: GUESS(low); the name is that of the merged JsonFieldExtractors1.h
// JsonText1448540, Append, Get, kInlineCapacity, heap, inlineText, a_text, a_count: GUESS(low) STANDIN; the member layout and Append are those of the merged InlineText137d9d0
// ParseDateTime_1476ad0, a_seconds, a_time, a_optional, value, text, seconds, parsed: GUESS(low)
// Text_1b18ef0, Text_1b18f20: GUESS(low) STANDIN; message formats, contents not reproduced
// kResponseFieldUnreadable, kTimeUnitsPerSecond, kLogLevel: GUESS(low)
// JsonDocument, FixedBuffer13a06d0, the log functions and the other texts: from JsonFieldReader_1447b10.h; HookAllocator12655f0: from std/HookAllocator12655f0.h; both labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "JsonFieldReader_1447b10.h"

extern "C" const char Text_1b18ef0[];  // a field was not a time
extern "C" const char Text_1b18f20[];  // error in a time, with its field

// The error code left for a text that is not a time.
constexpr std::uint64_t kResponseFieldUnreadable = 0x1000000010000;

// The result counts in steps of 100 nanoseconds.
constexpr std::int64_t kTimeUnitsPerSecond = 10000000;

// A text of the document, not zero-terminated.
struct JsonTextValue1448540
{
    const char* start = nullptr;  // 00
    std::size_t length = 0;       // 08
};
static_assert(sizeof(JsonTextValue1448540) == 0x10, "JsonTextValue1448540 size");

// Looks up a text by name; the result is 0 on success. The merged declaration of the same function fills in two plain
// numbers; here they are used as the start and the length of a text.
int JsonLookup_13e71d0(JsonDocument* a_document, const char* a_name, JsonTextValue1448540* a_value);  // callee at 0x13e71d0

// guess: reads a date and time and stores it in seconds; false when the text has another form.
bool ParseDateTime_1476ad0(const char* a_text, std::int64_t* a_seconds);  // callee at 0x1476ad0

// Zero-terminated copy of a text, held in place up to 35 characters; a longer one lives in the heap block. The merged
// InlineText137d9d0 and InlineText130c6e0 have the same layout, but no constructor that copies a text.
class JsonText1448540
{
public:
    static constexpr std::size_t kInlineCapacity = 0x23;

    // Starts empty, then copies a_count characters of a_text.
    JsonText1448540(const char* a_text, std::size_t a_count) :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
        Append(a_text, a_count);
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x137d9d0

    // The characters: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(JsonText1448540) == 0x48, "JsonText1448540 size");

// Reads the fields of one response and reports the ones that are missing or malformed.
class JsonFieldReader1448540
{
public:
    bool ReadDateTime(const char* a_name, std::int64_t* a_time, bool a_optional);  // compared: 0x1448540

private:
    const char*         owner;     // 00
    JsonDocument*       document;  // 08
    std::uint64_t*      error;     // 10
    FixedBuffer13a06d0* message;   // 18
};
static_assert(sizeof(JsonFieldReader1448540) == 0x20, "JsonFieldReader1448540 size");
