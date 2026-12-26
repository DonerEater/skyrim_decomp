// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineVector127af60.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the function and the error reports follow unmapped/support/FreeFunction_13e8b80, the appending follows InlineVector127af60::AddNew (unmapped/buffers/InlineVector127af60.h), both merged.
// Adapted bodies: Function13e9750, ReportFailedArray13e9750 and Items13e9750, from unmapped/support/FreeFunction_13e8b80; Records13e9750, from unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// items, result: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e9750 Function13e9750
// CI hash: 0x13e9750 ?Function13e9750@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAIPEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$Records13e9750@I$0BC@@@_N8@Z
#include "FreeFunction_13e9750.h"

// Reads the array named a_key and converts each item into a new number of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function13e9750(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9750 a_convert,
                     Records13e9750<std::uint32_t, 18>* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e9750<18> items;
    const int result = JsonReadArray_13f1a10(a_reader->doc, a_key, &items);
    if (result == 0) {
        a_out->Reserve(items.count);
        for (const std::uint64_t& item : items) {
            a_out->AppendNew();
            a_convert(item, Back_14044e0(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    ReportFailedArray13e9750(a_reader, a_key, result, a_quietMissing, a_quietType);
    return false;
}
