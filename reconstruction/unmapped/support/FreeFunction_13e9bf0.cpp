// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/ServiceRequest.h, labelled in the header).
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function13e9bf0 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13e9bf0 Function13e9bf0
// CI hash: 0x13e9bf0 ?Function13e9bf0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAURecord13e9bf0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAURecords13e9bf0@@_N8@Z
#include "FreeFunction_13e9bf0.h"

// Converts each item of the array named a_key into a new record of a_out and returns false after a failed read or conversion, where the quiet flags leave a failed read unreported.
bool Function13e9bf0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9bf0 a_convert,
                     Records13e9bf0* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e9ed0 items;
    const int result = JsonReadArray_13f1f30(a_reader->doc, a_key, &items);
    if (result == 0) {
        a_out->Reserve(items.size());
        for (const std::uint64_t& item : items) {
            a_out->EmplaceBack();
            a_convert(item, a_out->Back(), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    if (result == 34) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = 0x1000000010002ull;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                    LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                    LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
                }
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = 0x1000000010001ull;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
    return false;
}
