// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineText130c6e0.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the function follows Function13e9750 (unmapped/support/FreeFunction_13e9750) and the merged unmapped/support/FreeFunction_13e8b80; the record follows Element1410420 (unmapped/support/Owner1410420_1410420.h).
// Adapted bodies: Function140cb00, from Function13e8b80 in unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// items, result, item: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x140cb00 Function140cb00
// CI hash: 0x140cb00 ?Function140cb00@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUElement140cb00@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$Records13e9750@UElement140cb00@@$01@@_N8@Z
#include "FreeFunction_140cb00.h"

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function140cb00(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert140cb00 a_convert,
                     Records140cb00* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e9750<2> items;
    const int result = JsonReadArray_140e940(a_reader->doc, a_key, &items);
    if (result == 0) {
        a_out->Reserve(items.count);
        for (const std::uint64_t& item : items) {
            a_out->AppendNew();
            a_convert(item, Back_1412240(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    ReportFailedArray13e9750(a_reader, a_key, result, a_quietMissing, a_quietType);
    return false;
}
