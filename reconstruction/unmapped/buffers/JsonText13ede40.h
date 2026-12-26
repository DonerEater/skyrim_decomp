// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: reconstruction from the pinned image listing; the error reports follow JsonFieldExtractors1.cpp and the append step FixedText1259ff0.h.
// SPDX-License-Identifier: CC0-1.0
// JsonText13ede40, ReadField, Decode, AppendCharacter, JSONTEXT_LOG_ERROR: GUESS(low) STANDIN; the owner class is not identified
// Text13ede40, Text13eeea0, Text1438650: GUESS(low); named after the address of the compared function that fills them
// Parts13ede40, Parts13eeea0, Parts1438650, CheckRoom, Copier: GUESS(low) STANDIN; the form FixedText1259ff0 asks for
// Text, Capacity, Parts, a_reader, a_key, a_out, a_quietError, a_quietNull, a_text, a_fits, a_message, a_node, a_character: GUESS(low)
// node, result, source, end, escaped, character, decoded, room, added: GUESS(low); locals
// kFieldMissing, kFieldNull, kMissingFieldError, kBadFieldError, kEscapeLength, kSlash: GUESS(low); values from the image, names by role
// FixedText1259ff0, UnescapedText13710a0, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonNode: declared and labelled in the included headers
#pragma once

#include <cstddef>

#include "../wrappers/GuardedLogEmitters1.h"
#include "../wrappers/JsonFieldExtractors1.h"
#include "CheckedCopy1406000.h"
#include "CheckedCopy143b740.h"
#include "FixedText1259ff0.h"
#include "UnescapedText13710a0.h"

// The helpers of each text type, named after the address of the compared function that fills it.
// guess: the first two pass the size check without a test, because the text keeps only what fits.
struct Parts13ede40
{
    using Copier = CheckedCopy1406000;
    // Passes a_message to the check; the check for 0x1438650 is the only one that can warn.
    static void CheckRoom(void* a_text, bool, const char* a_message) { GuardedLogEmitters1::Wrap125a2a0(a_text, true, a_message); }
};

struct Parts13eeea0
{
    using Copier = CheckedCopy1406000;
    static void CheckRoom(void* a_text, bool, const char* a_message) { GuardedLogEmitters1::Wrap12720d0(a_text, true, a_message); }
};

struct Parts1438650
{
    using Copier = CheckedCopy143b740;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters1::Wrap125a220(a_text, a_fits, a_message); }
};

using Text13ede40 = FixedText1259ff0<0xff, Parts13ede40>;
using Text13eeea0 = FixedText1259ff0<0x4f, Parts13eeea0>;
using Text1438650 = FixedText1259ff0<0xff, Parts1438650>;

// Reads text fields of a JSON object.
class JsonText13ede40
{
public:
    // Appends the text stored under a_key to a_out and resolves its escapes. Returns whether the field was found.
    template <class Text>
    static bool ReadField(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Text* a_out, bool a_quietError, bool a_quietNull);  // compared: 0x13ede40, 0x13eeea0, 0x1438650

private:
    // Appends the text of a node to a_out and resolves its escapes.
    template <class Text>
    static void Decode(JsonFieldExtractors1JsonNode* a_node, Text* a_out);

    // Appends one character if the text has room for it.
    template <std::size_t Capacity, class Parts>
    static void AppendCharacter(FixedText1259ff0<Capacity, Parts>* a_out, char a_character);
};
