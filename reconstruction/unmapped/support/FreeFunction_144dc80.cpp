// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_144e260.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x144dc80 Function144dc80
// CI hash: 0x144dc80 ?Function144dc80@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAURecord144dc80@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@I@ZPEAURecords144dc80@@_N8I@Z
// Adapted bodies: Function144dc80 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// 34, 0x1000000010002, 0x1000000010001: OBSERVED; the result of the reader that a_quietType leaves unreported, and the codes stored in the error state after that result and after any other failure
#include "FreeFunction_144dc80.h"

// Converts each item of the array named a_key into a new record of a_out and returns false after a failed read or conversion, where the quiet flags leave a failed read unreported; a_context goes to every conversion.
bool Function144dc80(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144dc80 a_convert,
                     Records144dc80* a_out, bool a_quietMissing, bool a_quietType,
                     std::uint32_t a_context)
{
    Items13e9ed0 items;
    const int result = JsonReadArray_13f1f30(a_reader->doc, a_key, &items);
    if (result == 0) {
        a_out->Reserve(items.size());
        for (const std::uint64_t& item : items) {
            a_out->EmplaceBack();
            a_convert(item, a_out->Back(), a_reader->errState, a_reader->errBuf, a_context);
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
