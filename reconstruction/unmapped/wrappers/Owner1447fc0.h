// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; unmapped/wrappers/JsonFieldExtractors1.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Owner1447fc0, Owner1447fc0::Function1447fc0, JsonLookup_13e6ad0: GUESS(low)
// kTicksPerSecond, kLookupMissingField, kLookupTypeMismatch, kFieldTypeError, kFieldLookupError: GUESS(low)
// 10000000, 34, 33, 0x1000000010001, 0x1000000010002: OBSERVED; the factor, the two lookup results and the two error codes the image uses; the names given to them are guesses
// doc, key, out, quietErr, quietMissing, rc, reader, seconds: GUESS(low) STANDIN; placeholder names
// JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, Text_1b0fdc8, code, errBuf, errState, gLogChannel_20d5040, name, text: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
#pragma once

#include "JsonFieldExtractors1.h"

// Looks up a whole-number field of a JSON object.
extern "C" int JsonLookup_13e6ad0(void* doc, const char* key, long long* out);

// Guess: groups the reader of a duration field.
struct Owner1447fc0
{
    static bool Function1447fc0(JsonFieldExtractors1JsonReader* reader, const char* key, void* out, bool quietErr, bool quietMissing);  // compared: 0x1447fc0
};
