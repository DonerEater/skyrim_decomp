// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind ServiceRequest.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters and the readers follow FreeFunction_13fcb50 in unmapped/support/FreeFunction_13fcb50 on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0).
// Adapted bodies: the set-up of the readers, from unmapped/support/FreeFunction_13fcb50.cpp on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_1411800, a_json, a_result, a_state, a_message: GUESS(low)
// Record1411800, unk000, unk060, unk0B0, unk0B8, unk0E8, unk0F0, unk0F8, unk100, unk108, unk110: GUESS(low) STANDIN; the original names are unknown
// FindName_1301ba0, a_text, Function1410d60, a_item, a_out: GUESS(low)
// ReadInteger_1448b90, a_reader, a_key, a_value, a_quietErr, a_quietMissing: GUESS(low); merged as JsonFieldReader::Read in JsonFieldReader_1447b10.h, a class with private members and no constructor that sets them
// Text_1842b6c, Text_18f4778, Text_1a398c0, Text_1afc83c, Text_1b0fab0, Text_1b0fab8, Text_1b0fabc, Text_1b10c68, Text_1b10c80, Text_1b10c90: GUESS(low); texts named after their addresses
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, InlineText, Element140cb00, Records140cb00, Function140cb00: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_140cb00.h"
#include "ServiceRequest.h"

// A record with three texts, numbers and a list of records.
struct Record1411800
{
    InlineText<char, 0x40> unk000;  // 000
    InlineText<char, 0x30> unk060;  // 060
    std::uint32_t          unk0B0;  // 0B0
    InlineText<char, 0x10> unk0B8;  // 0B8
    std::uint64_t          unk0E8;  // 0E8
    std::uint64_t          unk0F0;  // 0F0
    std::uint64_t          unk0F8;  // 0F8
    std::uint64_t          unk100;  // 100
    std::uint64_t          unk108;  // 108
    Records140cb00         unk110;  // 110
};
static_assert(offsetof(Record1411800, unk060) == 0x60, "Record1411800::unk060 offset");
static_assert(offsetof(Record1411800, unk0B0) == 0xB0, "Record1411800::unk0B0 offset");
static_assert(offsetof(Record1411800, unk0B8) == 0xB8, "Record1411800::unk0B8 offset");
static_assert(offsetof(Record1411800, unk0E8) == 0xE8, "Record1411800::unk0E8 offset");
static_assert(offsetof(Record1411800, unk110) == 0x110, "Record1411800::unk110 offset");

extern "C" const char Text_1842b6c[];
extern "C" const char Text_18f4778[];
extern "C" const char Text_1a398c0[];
extern "C" const char Text_1afc83c[];
extern "C" const char Text_1b0fab0[];
extern "C" const char Text_1b0fab8[];
extern "C" const char Text_1b0fabc[];
extern "C" const char Text_1b10c68[];
extern "C" const char Text_1b10c80[];
extern "C" const char Text_1b10c90[];

// guess: compares the text with a list of known names and returns the number of the one it equals.
std::uint32_t FindName_1301ba0(const char* a_text);  // callee at 0x1301ba0

bool ReadInteger_1448b90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1448b90

// guess: converts one item of the list.
void Function1410d60(std::uint64_t a_item, Element140cb00* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // at 0x1410d60, declared only

bool FreeFunction_1411800(void* a_json, Record1411800* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x1411800
