// Source exposure: mixed (CrashLogger PDB names in the included FreeFunction_13f2020.h; the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineText130c6e0.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; the function follows the merged unmapped/support/FreeFunction_13eacf0, the walk over the nodes follows the merged unmapped/support/FreeFunction_139e5c0.
// Adapted bodies: Function14493f0, from unmapped/support/FreeFunction_13eacf0.cpp; CollectChildren14493f0, from unmapped/support/FreeFunction_139e5c0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// nodes, node: GUESS(low)
// 0x14493f0 Function14493f0
// CI hash: 0x14493f0 ?Function14493f0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AXPEBUConfigNode@@PEAURecord14493f0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAV?$vector@URecord14493f0@@U?$HookAllocator12655f0@URecord14493f0@@@@@std@@_N8@Z
#include "FreeFunction_14493f0.h"

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function14493f0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert14493f0 a_convert,
                     Records14493f0* a_out, bool a_quietMissing, bool a_quietType)
{
    Nodes14493f0 nodes;
    const int result = CollectChildren14493f0(static_cast<const ConfigNode*>(a_reader->doc), a_key, nodes);
    if (result == 0) {
        a_out->reserve(nodes.size());
        for (const ConfigNode* const& node : nodes) {
            a_out->emplace_back();
            a_convert(node, &a_out->back(), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    ReportFailedArray13e9750(a_reader, a_key, result, a_quietMissing, a_quietType);
    return false;
}
