// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind ServiceRequest.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters and the readers follow FreeFunction_13fcb50 in unmapped/support/FreeFunction_13fcb50 on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0).
// Adapted bodies: the set-up of the readers, from unmapped/support/FreeFunction_13fcb50.cpp on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// textReader, numberReader, listReader: GUESS(low)
// 0x1411800 FreeFunction_1411800
// CI hash: 0x1411800 ?FreeFunction_1411800@@YA_NPEAXPEAURecord1411800@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
#include "FreeFunction_1411800.h"

// Reads three texts, looks up the third in a list of names, then reads five numbers and the list. Stops at the first
// field that cannot be read and returns false; clears the error and returns true when everything was read.
// guess: one reader each for the texts, the numbers and the list, as the three kinds are read by different sets of functions.
bool FreeFunction_1411800(void* a_json, Record1411800* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader textReader = { Text_1b10c68, a_json, a_state, a_message };
    JsonFieldExtractors1JsonReader numberReader = { Text_1b10c68, a_json, a_state, a_message };
    JsonFieldExtractors1JsonReader listReader = { Text_1b10c68, a_json, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap13ee900(&textReader, Text_1b10c80, &a_result->unk000, false, false) ||
        !JsonFieldExtractors1::Wrap140dac0(&textReader, Text_1b10c90, &a_result->unk060, false, false) ||
        !JsonFieldExtractors1::Wrap140d700(&textReader, Text_1a398c0, &a_result->unk0B8, false, false)) {
        return false;
    }
    a_result->unk0B0 = FindName_1301ba0(a_result->unk0B8.Get());
    if (!ReadInteger_1448b90(&numberReader, Text_1b0fabc, &a_result->unk0E8, false, false) ||
        !ReadInteger_1448b90(&numberReader, Text_1afc83c, &a_result->unk0F0, false, false) ||
        !ReadInteger_1448b90(&numberReader, Text_1842b6c, &a_result->unk0F8, false, false) ||
        !ReadInteger_1448b90(&numberReader, Text_1b0fab0, &a_result->unk100, false, false) ||
        !ReadInteger_1448b90(&numberReader, Text_1b0fab8, &a_result->unk108, false, false) ||
        !Function140cb00(&listReader, Text_18f4778, Function1410d60, &a_result->unk110, false, false)) {
        return false;
    }
    a_state->code = 0;
    return true;
}
