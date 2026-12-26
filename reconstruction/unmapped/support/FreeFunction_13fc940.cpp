// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the parameters, the readers and the chain of reads follow FreeFunction_1401980 and FreeFunction_13fcb50 in unmapped/support/FreeFunction_13fcb50 on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0).
// Adapted bodies: the set-up of the readers and the chain of reads, from unmapped/support/FreeFunction_13fcb50.cpp on contrib/batch-59 (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// numberReader, timeReader: GUESS(low)
// 0x13fc940 FreeFunction_13fc940
// CI hash: 0x13fc940 ?FreeFunction_13fc940@@YAXPEAXPEAURecord13fc940@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
#include "FreeFunction_13fc940.h"

// Clears the error, then reads the thirteen numbers and stops at the first that cannot be read.
// guess: one reader for the numbers and one for the time, as the two kinds are read by different sets of functions.
void FreeFunction_13fc940(void* a_json, Record13fc940* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader numberReader = { Text_1b0fc00, a_json, a_state, a_message };
    JsonFieldExtractors1JsonReader timeReader = { Text_1b0fc00, a_json, a_state, a_message };
    a_state->code = 0;
    if (ReadTime_1448540(&timeReader, Text_1afa418, &a_result->unk00, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fbcc, &a_result->unk08, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fba8, &a_result->unk10, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fb98, &a_result->unk18, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc20, &a_result->unk20, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fbc0, &a_result->unk28, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc30, &a_result->unk30, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fbb4, &a_result->unk38, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc40, &a_result->unk40, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc48, &a_result->unk48, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc58, &a_result->unk50, false, false) &&
        ReadInteger_1448370(&numberReader, Text_1b0fc68, &a_result->unk58, false, false)) {
        ReadInteger_1448370(&numberReader, Text_1b0fc70, &a_result->unk60, false, false);
    }
}
