// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; FreeFunction_13e9750.h, unmapped/buffers/InlineVector127af60.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdElement144cc80.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Labels: FreeFunction_1448e10.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1448e10 Function1448e10
// CI hash: 0x1448e10 ?Function1448e10@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdElement144cc80@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAURecords1448e10@@_N8@Z
#include "FreeFunction_1448e10.h"

// noinline: the compared function calls this instance out of line, at 0x144cc80; the instance is compared in the merged unit std/StdElement144cc80.cpp.
extern template void std::vector<StdElement144cc80>::reserve(std::size_t);

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function1448e10(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert1448e10 a_convert,
                     Records1448e10* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e9750<3> items;
    const int result = Function1449a70(a_reader->doc, a_key, &items);
    if (result == 0) {
        if (items.count > a_out->Capacity()) {
            a_out->heap.reserve(items.count);
        }
        for (const std::uint64_t& item : items) {
            Append_144c830(a_out);
            a_convert(item, Back_144c770(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    ReportFailedArray13e9750(a_reader, a_key, result, a_quietMissing, a_quietType);
    return false;
}
