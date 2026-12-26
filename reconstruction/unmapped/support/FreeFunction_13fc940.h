// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters, the readers and the chain of reads follow FreeFunction_1401980 and FreeFunction_13fcb50 in unmapped/support/FreeFunction_13fcb50 on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0).
// Adapted bodies: the set-up of the readers and the chain of reads, from unmapped/support/FreeFunction_13fcb50.cpp on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_13fc940, a_json, a_result, a_state, a_message: GUESS(low)
// Record13fc940, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low) STANDIN; the original names are unknown
// ReadTime_1448540, ReadInteger_1448370, a_reader, a_key, a_value, a_quiet, a_quietErr, a_quietMissing: GUESS(low); 0x1448370 is merged as Function1448370 in FreeFunction_1448370.h, which has a context type of its own for the reader; the parameters follow the merged JsonFieldExtractors1
// Text_1afa418, Text_1b0fb98, Text_1b0fba8, Text_1b0fbb4, Text_1b0fbc0, Text_1b0fbcc, Text_1b0fc00, Text_1b0fc20, Text_1b0fc30, Text_1b0fc40, Text_1b0fc48, Text_1b0fc58, Text_1b0fc68, Text_1b0fc70: GUESS(low); texts named after their addresses
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

// A record of thirteen numbers.
struct Record13fc940
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(offsetof(Record13fc940, unk60) == 0x60, "Record13fc940::unk60 offset");

extern "C" const char Text_1afa418[];
extern "C" const char Text_1b0fb98[];
extern "C" const char Text_1b0fba8[];
extern "C" const char Text_1b0fbb4[];
extern "C" const char Text_1b0fbc0[];
extern "C" const char Text_1b0fbcc[];
extern "C" const char Text_1b0fc00[];
extern "C" const char Text_1b0fc20[];
extern "C" const char Text_1b0fc30[];
extern "C" const char Text_1b0fc40[];
extern "C" const char Text_1b0fc48[];
extern "C" const char Text_1b0fc58[];
extern "C" const char Text_1b0fc68[];
extern "C" const char Text_1b0fc70[];

// guess: reads a text field that holds a time and turns it into a number.
bool ReadTime_1448540(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quiet);  // callee at 0x1448540

// guess: reads a whole number field and returns whether it was there, as the merged extractors do for their types.
bool ReadInteger_1448370(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1448370

void FreeFunction_13fc940(void* a_json, Record13fc940* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13fc940
