// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertData_143a690: OBSERVED; the messages that the function writes carry the name ConvertData; the address keeps it apart from others of that name
// Text_1b17290, Text_1af60f0, Text_1974148, ReadText_1438b80, a_reader, a_key, a_quietErr, a_quietMissing, a_json, a_value, a_idKey, a_state, a_message, texts, statuses, ids: GUESS(low)
// NamedPart_143a690, status, id, name, JsonReader, JsonErrorState, JsonErrorText, ReadInt64_1448370: from the included headers, labelled there
// ParseField1438460, ParseValue142c980, Owner1326480::ParseStatus: from the headers that the .cpp includes, labelled there
#pragma once

#include "FreeFunction_143a520.h"

// The texts stay outside this file: the name that the messages carry, and two keys.
extern const char Text_1b17290[];
extern const char Text_1af60f0[];
extern const char Text_1974148[];

// Reads a text with room for 0x38 characters in place. The merged JsonFieldExtractors2.h, which has it as Wrap1438b80, cannot be
// included next to JsonFieldExtractors1.h.
bool ReadText_1438b80(JsonReader* a_reader, const char* a_key, InlineText<char, 0x38>* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1438b80

// Fills a part in from JSON. The key of its number depends on the kind of part, so the caller gives it.
void ConvertData_143a690(void* a_json, NamedPart_143a690* a_value, const char* a_idKey, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x143a690
